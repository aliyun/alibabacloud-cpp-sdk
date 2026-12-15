#include <darabonba/Core.hpp>
#include <alibabacloud/AccessAnalyzer20240201.hpp>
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
using namespace AlibabaCloud::AccessAnalyzer20240201::Models;
namespace AlibabaCloud
{
namespace AccessAnalyzer20240201
{

AlibabaCloud::AccessAnalyzer20240201::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "AccessAnalyzer";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("accessanalyzer", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Archives findings that match the specified archive rule.
 *
 * @param request ApplyArchiveRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ApplyArchiveRuleResponse
 */
ApplyArchiveRuleResponse Client::applyArchiveRuleWithOptions(const ApplyArchiveRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAnalyzerName()) {
    query["AnalyzerName"] = request.getAnalyzerName();
  }

  if (!!request.hasRuleName()) {
    query["RuleName"] = request.getRuleName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ApplyArchiveRule"},
    {"version" , "2024-02-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ApplyArchiveRuleResponse>();
}

/**
 * @summary Archives findings that match the specified archive rule.
 *
 * @param request ApplyArchiveRuleRequest
 * @return ApplyArchiveRuleResponse
 */
ApplyArchiveRuleResponse Client::applyArchiveRule(const ApplyArchiveRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return applyArchiveRuleWithOptions(request, runtime);
}

/**
 * @summary Creates a new Analyzer to analyze over-privileged access or external access for an account or resource directory.
 *
 * @param request CreateAnalyzerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAnalyzerResponse
 */
CreateAnalyzerResponse Client::createAnalyzerWithOptions(const CreateAnalyzerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAnalyzerName()) {
    body["AnalyzerName"] = request.getAnalyzerName();
  }

  json bodyFlat = {};
  if (!!request.hasConfiguration()) {
    bodyFlat["Configuration"] = request.getConfiguration();
  }

  if (!!request.hasScope()) {
    body["Scope"] = request.getScope();
  }

  if (!!request.hasType()) {
    body["Type"] = request.getType();
  }

  body = Darabonba::Core::merge(body,
    Utils::Utils::query(bodyFlat)
  );
  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateAnalyzer"},
    {"version" , "2024-02-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAnalyzerResponse>();
}

/**
 * @summary Creates a new Analyzer to analyze over-privileged access or external access for an account or resource directory.
 *
 * @param request CreateAnalyzerRequest
 * @return CreateAnalyzerResponse
 */
CreateAnalyzerResponse Client::createAnalyzer(const CreateAnalyzerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAnalyzerWithOptions(request, runtime);
}

/**
 * @summary Creates an archive rule for an analyzer to automatically archive findings that meet the specified conditions.
 *
 * @description Note: The Filter field does not support Status as a filter key. You can create a maximum of 100 archive rules for each analyzer.
 *
 * @param request CreateArchiveRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateArchiveRuleResponse
 */
CreateArchiveRuleResponse Client::createArchiveRuleWithOptions(const CreateArchiveRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAnalyzerName()) {
    body["AnalyzerName"] = request.getAnalyzerName();
  }

  json bodyFlat = {};
  if (!!request.hasFilter()) {
    bodyFlat["Filter"] = request.getFilter();
  }

  if (!!request.hasRuleName()) {
    body["RuleName"] = request.getRuleName();
  }

  body = Darabonba::Core::merge(body,
    Utils::Utils::query(bodyFlat)
  );
  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateArchiveRule"},
    {"version" , "2024-02-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateArchiveRuleResponse>();
}

/**
 * @summary Creates an archive rule for an analyzer to automatically archive findings that meet the specified conditions.
 *
 * @description Note: The Filter field does not support Status as a filter key. You can create a maximum of 100 archive rules for each analyzer.
 *
 * @param request CreateArchiveRuleRequest
 * @return CreateArchiveRuleResponse
 */
CreateArchiveRuleResponse Client::createArchiveRule(const CreateArchiveRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createArchiveRuleWithOptions(request, runtime);
}

/**
 * @summary Deletes an Analyzer with the specified name.
 *
 * @param request DeleteAnalyzerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAnalyzerResponse
 */
DeleteAnalyzerResponse Client::deleteAnalyzerWithOptions(const DeleteAnalyzerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAnalyzerName()) {
    body["AnalyzerName"] = request.getAnalyzerName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteAnalyzer"},
    {"version" , "2024-02-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAnalyzerResponse>();
}

/**
 * @summary Deletes an Analyzer with the specified name.
 *
 * @param request DeleteAnalyzerRequest
 * @return DeleteAnalyzerResponse
 */
DeleteAnalyzerResponse Client::deleteAnalyzer(const DeleteAnalyzerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAnalyzerWithOptions(request, runtime);
}

/**
 * @summary Deletes an archive rule under a specified Analyzer.
 *
 * @param request DeleteArchiveRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteArchiveRuleResponse
 */
DeleteArchiveRuleResponse Client::deleteArchiveRuleWithOptions(const DeleteArchiveRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAnalyzerName()) {
    body["AnalyzerName"] = request.getAnalyzerName();
  }

  if (!!request.hasRuleName()) {
    body["RuleName"] = request.getRuleName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteArchiveRule"},
    {"version" , "2024-02-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteArchiveRuleResponse>();
}

/**
 * @summary Deletes an archive rule under a specified Analyzer.
 *
 * @param request DeleteArchiveRuleRequest
 * @return DeleteArchiveRuleResponse
 */
DeleteArchiveRuleResponse Client::deleteArchiveRule(const DeleteArchiveRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteArchiveRuleWithOptions(request, runtime);
}

/**
 * @summary Generates governance recommendations based on the specified analyzer and finding.
 *
 * @param request GenerateFindingRecommendationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GenerateFindingRecommendationResponse
 */
GenerateFindingRecommendationResponse Client::generateFindingRecommendationWithOptions(const GenerateFindingRecommendationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAnalyzerName()) {
    query["AnalyzerName"] = request.getAnalyzerName();
  }

  if (!!request.hasFindingId()) {
    query["FindingId"] = request.getFindingId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GenerateFindingRecommendation"},
    {"version" , "2024-02-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GenerateFindingRecommendationResponse>();
}

/**
 * @summary Generates governance recommendations based on the specified analyzer and finding.
 *
 * @param request GenerateFindingRecommendationRequest
 * @return GenerateFindingRecommendationResponse
 */
GenerateFindingRecommendationResponse Client::generateFindingRecommendation(const GenerateFindingRecommendationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return generateFindingRecommendationWithOptions(request, runtime);
}

/**
 * @summary Queries the analysis details of a specified resource in Analyzer.
 *
 * @param request GetAnalyzedResourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAnalyzedResourceResponse
 */
GetAnalyzedResourceResponse Client::getAnalyzedResourceWithOptions(const GetAnalyzedResourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAnalyzedResource"},
    {"version" , "2024-02-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAnalyzedResourceResponse>();
}

/**
 * @summary Queries the analysis details of a specified resource in Analyzer.
 *
 * @param request GetAnalyzedResourceRequest
 * @return GetAnalyzedResourceResponse
 */
GetAnalyzedResourceResponse Client::getAnalyzedResource(const GetAnalyzedResourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAnalyzedResourceWithOptions(request, runtime);
}

/**
 * @summary Queries the details of an Analyzer with the specified name.
 *
 * @param request GetAnalyzerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAnalyzerResponse
 */
GetAnalyzerResponse Client::getAnalyzerWithOptions(const GetAnalyzerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAnalyzer"},
    {"version" , "2024-02-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAnalyzerResponse>();
}

/**
 * @summary Queries the details of an Analyzer with the specified name.
 *
 * @param request GetAnalyzerRequest
 * @return GetAnalyzerResponse
 */
GetAnalyzerResponse Client::getAnalyzer(const GetAnalyzerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAnalyzerWithOptions(request, runtime);
}

/**
 * @summary Queries the details of an archive rule under a specified analyzer.
 *
 * @param request GetArchiveRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetArchiveRuleResponse
 */
GetArchiveRuleResponse Client::getArchiveRuleWithOptions(const GetArchiveRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetArchiveRule"},
    {"version" , "2024-02-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetArchiveRuleResponse>();
}

/**
 * @summary Queries the details of an archive rule under a specified analyzer.
 *
 * @param request GetArchiveRuleRequest
 * @return GetArchiveRuleResponse
 */
GetArchiveRuleResponse Client::getArchiveRule(const GetArchiveRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getArchiveRuleWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a specified finding.
 *
 * @param request GetFindingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetFindingResponse
 */
GetFindingResponse Client::getFindingWithOptions(const GetFindingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAnalyzerName()) {
    query["AnalyzerName"] = request.getAnalyzerName();
  }

  if (!!request.hasFindingId()) {
    query["FindingId"] = request.getFindingId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetFinding"},
    {"version" , "2024-02-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetFindingResponse>();
}

/**
 * @summary Queries the details of a specified finding.
 *
 * @param request GetFindingRequest
 * @return GetFindingResponse
 */
GetFindingResponse Client::getFinding(const GetFindingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getFindingWithOptions(request, runtime);
}

/**
 * @summary Queries the governance recommendations generated for a specified finding.
 *
 * @param request GetFindingRecommendationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetFindingRecommendationResponse
 */
GetFindingRecommendationResponse Client::getFindingRecommendationWithOptions(const GetFindingRecommendationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAnalyzerName()) {
    query["AnalyzerName"] = request.getAnalyzerName();
  }

  if (!!request.hasFindingId()) {
    query["FindingId"] = request.getFindingId();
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
    {"action" , "GetFindingRecommendation"},
    {"version" , "2024-02-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetFindingRecommendationResponse>();
}

/**
 * @summary Queries the governance recommendations generated for a specified finding.
 *
 * @param request GetFindingRecommendationRequest
 * @return GetFindingRecommendationResponse
 */
GetFindingRecommendationResponse Client::getFindingRecommendation(const GetFindingRecommendationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getFindingRecommendationWithOptions(request, runtime);
}

/**
 * @summary Retrieves the statistics information of analysis results for a specified analyzer.
 *
 * @param request GetFindingsStatisticsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetFindingsStatisticsResponse
 */
GetFindingsStatisticsResponse Client::getFindingsStatisticsWithOptions(const GetFindingsStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAnalyzerName()) {
    query["AnalyzerName"] = request.getAnalyzerName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetFindingsStatistics"},
    {"version" , "2024-02-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetFindingsStatisticsResponse>();
}

/**
 * @summary Retrieves the statistics information of analysis results for a specified analyzer.
 *
 * @param request GetFindingsStatisticsRequest
 * @return GetFindingsStatisticsResponse
 */
GetFindingsStatisticsResponse Client::getFindingsStatistics(const GetFindingsStatisticsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getFindingsStatisticsWithOptions(request, runtime);
}

/**
 * @summary Lists the analyzed resources.
 *
 * @param request ListAnalyzedResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAnalyzedResourcesResponse
 */
ListAnalyzedResourcesResponse Client::listAnalyzedResourcesWithOptions(const ListAnalyzedResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAnalyzedResources"},
    {"version" , "2024-02-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAnalyzedResourcesResponse>();
}

/**
 * @summary Lists the analyzed resources.
 *
 * @param request ListAnalyzedResourcesRequest
 * @return ListAnalyzedResourcesResponse
 */
ListAnalyzedResourcesResponse Client::listAnalyzedResources(const ListAnalyzedResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAnalyzedResourcesWithOptions(request, runtime);
}

/**
 * @summary Lists all analyzers and supports filtering results based on specified conditions.
 *
 * @param request ListAnalyzersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAnalyzersResponse
 */
ListAnalyzersResponse Client::listAnalyzersWithOptions(const ListAnalyzersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAnalyzers"},
    {"version" , "2024-02-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAnalyzersResponse>();
}

/**
 * @summary Lists all analyzers and supports filtering results based on specified conditions.
 *
 * @param request ListAnalyzersRequest
 * @return ListAnalyzersResponse
 */
ListAnalyzersResponse Client::listAnalyzers(const ListAnalyzersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAnalyzersWithOptions(request, runtime);
}

/**
 * @summary Queries all archive rules under a specified analyzer.
 *
 * @param request ListArchiveRulesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListArchiveRulesResponse
 */
ListArchiveRulesResponse Client::listArchiveRulesWithOptions(const ListArchiveRulesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListArchiveRules"},
    {"version" , "2024-02-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListArchiveRulesResponse>();
}

/**
 * @summary Queries all archive rules under a specified analyzer.
 *
 * @param request ListArchiveRulesRequest
 * @return ListArchiveRulesResponse
 */
ListArchiveRulesResponse Client::listArchiveRules(const ListArchiveRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listArchiveRulesWithOptions(request, runtime);
}

/**
 * @summary Lists all findings under a specified analyzer. You can filter results by specifying filter conditions.
 *
 * @param request ListFindingsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListFindingsResponse
 */
ListFindingsResponse Client::listFindingsWithOptions(const ListFindingsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListFindings"},
    {"version" , "2024-02-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListFindingsResponse>();
}

/**
 * @summary Lists all findings under a specified analyzer. You can filter results by specifying filter conditions.
 *
 * @param request ListFindingsRequest
 * @return ListFindingsResponse
 */
ListFindingsResponse Client::listFindings(const ListFindingsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listFindingsWithOptions(request, runtime);
}

/**
 * @summary Initiates an analysis scan for a specified resource.
 *
 * @param request StartResourceScanRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartResourceScanResponse
 */
StartResourceScanResponse Client::startResourceScanWithOptions(const StartResourceScanRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAnalyzerName()) {
    query["AnalyzerName"] = request.getAnalyzerName();
  }

  if (!!request.hasResourceArn()) {
    query["ResourceArn"] = request.getResourceArn();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StartResourceScan"},
    {"version" , "2024-02-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartResourceScanResponse>();
}

/**
 * @summary Initiates an analysis scan for a specified resource.
 *
 * @param request StartResourceScanRequest
 * @return StartResourceScanResponse
 */
StartResourceScanResponse Client::startResourceScan(const StartResourceScanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return startResourceScanWithOptions(request, runtime);
}

/**
 * @summary Updates an existing archive rule.
 *
 * @param request UpdateArchiveRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateArchiveRuleResponse
 */
UpdateArchiveRuleResponse Client::updateArchiveRuleWithOptions(const UpdateArchiveRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAnalyzerName()) {
    body["AnalyzerName"] = request.getAnalyzerName();
  }

  json bodyFlat = {};
  if (!!request.hasFilter()) {
    bodyFlat["Filter"] = request.getFilter();
  }

  if (!!request.hasRuleName()) {
    body["RuleName"] = request.getRuleName();
  }

  body = Darabonba::Core::merge(body,
    Utils::Utils::query(bodyFlat)
  );
  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateArchiveRule"},
    {"version" , "2024-02-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateArchiveRuleResponse>();
}

/**
 * @summary Updates an existing archive rule.
 *
 * @param request UpdateArchiveRuleRequest
 * @return UpdateArchiveRuleResponse
 */
UpdateArchiveRuleResponse Client::updateArchiveRule(const UpdateArchiveRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateArchiveRuleWithOptions(request, runtime);
}

/**
 * @summary Modifies the status of one or more specified findings. Findings with a resolved status cannot be modified.
 *
 * @param request UpdateFindingsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateFindingsResponse
 */
UpdateFindingsResponse Client::updateFindingsWithOptions(const UpdateFindingsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAnalyzerName()) {
    body["AnalyzerName"] = request.getAnalyzerName();
  }

  json bodyFlat = {};
  if (!!request.hasFindingIds()) {
    bodyFlat["FindingIds"] = request.getFindingIds();
  }

  if (!!request.hasResourceArn()) {
    body["ResourceArn"] = request.getResourceArn();
  }

  if (!!request.hasStatus()) {
    body["Status"] = request.getStatus();
  }

  body = Darabonba::Core::merge(body,
    Utils::Utils::query(bodyFlat)
  );
  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateFindings"},
    {"version" , "2024-02-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateFindingsResponse>();
}

/**
 * @summary Modifies the status of one or more specified findings. Findings with a resolved status cannot be modified.
 *
 * @param request UpdateFindingsRequest
 * @return UpdateFindingsResponse
 */
UpdateFindingsResponse Client::updateFindings(const UpdateFindingsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateFindingsWithOptions(request, runtime);
}

/**
 * @summary Validates an access policy and returns a list of analysis results.
 *
 * @param request ValidatePolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ValidatePolicyResponse
 */
ValidatePolicyResponse Client::validatePolicyWithOptions(const ValidatePolicyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPolicyDocument()) {
    body["PolicyDocument"] = request.getPolicyDocument();
  }

  if (!!request.hasPolicyType()) {
    body["PolicyType"] = request.getPolicyType();
  }

  if (!!request.hasValidatePolicyResourceType()) {
    body["ValidatePolicyResourceType"] = request.getValidatePolicyResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ValidatePolicy"},
    {"version" , "2024-02-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ValidatePolicyResponse>();
}

/**
 * @summary Validates an access policy and returns a list of analysis results.
 *
 * @param request ValidatePolicyRequest
 * @return ValidatePolicyResponse
 */
ValidatePolicyResponse Client::validatePolicy(const ValidatePolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return validatePolicyWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace AccessAnalyzer20240201