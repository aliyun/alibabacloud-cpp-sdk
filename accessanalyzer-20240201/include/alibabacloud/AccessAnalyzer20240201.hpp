// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_ACCESSANALYZER20240201_HPP_
#define ALIBABACLOUD_ACCESSANALYZER20240201_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/AccessAnalyzer20240201Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/AccessAnalyzer20240201.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AccessAnalyzer20240201
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Archives findings that match the specified archive rule.
       *
       * @param request ApplyArchiveRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ApplyArchiveRuleResponse
       */
      Models::ApplyArchiveRuleResponse applyArchiveRuleWithOptions(const Models::ApplyArchiveRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Archives findings that match the specified archive rule.
       *
       * @param request ApplyArchiveRuleRequest
       * @return ApplyArchiveRuleResponse
       */
      Models::ApplyArchiveRuleResponse applyArchiveRule(const Models::ApplyArchiveRuleRequest &request);

      /**
       * @summary Creates a new Analyzer to analyze over-privileged access or external access for an account or resource directory.
       *
       * @param request CreateAnalyzerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAnalyzerResponse
       */
      Models::CreateAnalyzerResponse createAnalyzerWithOptions(const Models::CreateAnalyzerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a new Analyzer to analyze over-privileged access or external access for an account or resource directory.
       *
       * @param request CreateAnalyzerRequest
       * @return CreateAnalyzerResponse
       */
      Models::CreateAnalyzerResponse createAnalyzer(const Models::CreateAnalyzerRequest &request);

      /**
       * @summary Creates an archive rule for an analyzer to automatically archive findings that meet the specified conditions.
       *
       * @description Note: The Filter field does not support Status as a filter key. You can create a maximum of 100 archive rules for each analyzer.
       *
       * @param request CreateArchiveRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateArchiveRuleResponse
       */
      Models::CreateArchiveRuleResponse createArchiveRuleWithOptions(const Models::CreateArchiveRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an archive rule for an analyzer to automatically archive findings that meet the specified conditions.
       *
       * @description Note: The Filter field does not support Status as a filter key. You can create a maximum of 100 archive rules for each analyzer.
       *
       * @param request CreateArchiveRuleRequest
       * @return CreateArchiveRuleResponse
       */
      Models::CreateArchiveRuleResponse createArchiveRule(const Models::CreateArchiveRuleRequest &request);

      /**
       * @summary Deletes an Analyzer with the specified name.
       *
       * @param request DeleteAnalyzerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAnalyzerResponse
       */
      Models::DeleteAnalyzerResponse deleteAnalyzerWithOptions(const Models::DeleteAnalyzerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an Analyzer with the specified name.
       *
       * @param request DeleteAnalyzerRequest
       * @return DeleteAnalyzerResponse
       */
      Models::DeleteAnalyzerResponse deleteAnalyzer(const Models::DeleteAnalyzerRequest &request);

      /**
       * @summary Deletes an archive rule under a specified Analyzer.
       *
       * @param request DeleteArchiveRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteArchiveRuleResponse
       */
      Models::DeleteArchiveRuleResponse deleteArchiveRuleWithOptions(const Models::DeleteArchiveRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an archive rule under a specified Analyzer.
       *
       * @param request DeleteArchiveRuleRequest
       * @return DeleteArchiveRuleResponse
       */
      Models::DeleteArchiveRuleResponse deleteArchiveRule(const Models::DeleteArchiveRuleRequest &request);

      /**
       * @summary Generates governance recommendations based on the specified analyzer and finding.
       *
       * @param request GenerateFindingRecommendationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GenerateFindingRecommendationResponse
       */
      Models::GenerateFindingRecommendationResponse generateFindingRecommendationWithOptions(const Models::GenerateFindingRecommendationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates governance recommendations based on the specified analyzer and finding.
       *
       * @param request GenerateFindingRecommendationRequest
       * @return GenerateFindingRecommendationResponse
       */
      Models::GenerateFindingRecommendationResponse generateFindingRecommendation(const Models::GenerateFindingRecommendationRequest &request);

      /**
       * @summary Queries the analysis details of a specified resource in Analyzer.
       *
       * @param request GetAnalyzedResourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAnalyzedResourceResponse
       */
      Models::GetAnalyzedResourceResponse getAnalyzedResourceWithOptions(const Models::GetAnalyzedResourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the analysis details of a specified resource in Analyzer.
       *
       * @param request GetAnalyzedResourceRequest
       * @return GetAnalyzedResourceResponse
       */
      Models::GetAnalyzedResourceResponse getAnalyzedResource(const Models::GetAnalyzedResourceRequest &request);

      /**
       * @summary Queries the details of an Analyzer with the specified name.
       *
       * @param request GetAnalyzerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAnalyzerResponse
       */
      Models::GetAnalyzerResponse getAnalyzerWithOptions(const Models::GetAnalyzerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an Analyzer with the specified name.
       *
       * @param request GetAnalyzerRequest
       * @return GetAnalyzerResponse
       */
      Models::GetAnalyzerResponse getAnalyzer(const Models::GetAnalyzerRequest &request);

      /**
       * @summary Queries the details of an archive rule under a specified analyzer.
       *
       * @param request GetArchiveRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetArchiveRuleResponse
       */
      Models::GetArchiveRuleResponse getArchiveRuleWithOptions(const Models::GetArchiveRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an archive rule under a specified analyzer.
       *
       * @param request GetArchiveRuleRequest
       * @return GetArchiveRuleResponse
       */
      Models::GetArchiveRuleResponse getArchiveRule(const Models::GetArchiveRuleRequest &request);

      /**
       * @summary Queries the details of a specified finding.
       *
       * @param request GetFindingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFindingResponse
       */
      Models::GetFindingResponse getFindingWithOptions(const Models::GetFindingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified finding.
       *
       * @param request GetFindingRequest
       * @return GetFindingResponse
       */
      Models::GetFindingResponse getFinding(const Models::GetFindingRequest &request);

      /**
       * @summary Queries the governance recommendations generated for a specified finding.
       *
       * @param request GetFindingRecommendationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFindingRecommendationResponse
       */
      Models::GetFindingRecommendationResponse getFindingRecommendationWithOptions(const Models::GetFindingRecommendationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the governance recommendations generated for a specified finding.
       *
       * @param request GetFindingRecommendationRequest
       * @return GetFindingRecommendationResponse
       */
      Models::GetFindingRecommendationResponse getFindingRecommendation(const Models::GetFindingRecommendationRequest &request);

      /**
       * @summary Retrieves the statistics information of analysis results for a specified analyzer.
       *
       * @param request GetFindingsStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFindingsStatisticsResponse
       */
      Models::GetFindingsStatisticsResponse getFindingsStatisticsWithOptions(const Models::GetFindingsStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the statistics information of analysis results for a specified analyzer.
       *
       * @param request GetFindingsStatisticsRequest
       * @return GetFindingsStatisticsResponse
       */
      Models::GetFindingsStatisticsResponse getFindingsStatistics(const Models::GetFindingsStatisticsRequest &request);

      /**
       * @summary Lists the analyzed resources.
       *
       * @param request ListAnalyzedResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAnalyzedResourcesResponse
       */
      Models::ListAnalyzedResourcesResponse listAnalyzedResourcesWithOptions(const Models::ListAnalyzedResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the analyzed resources.
       *
       * @param request ListAnalyzedResourcesRequest
       * @return ListAnalyzedResourcesResponse
       */
      Models::ListAnalyzedResourcesResponse listAnalyzedResources(const Models::ListAnalyzedResourcesRequest &request);

      /**
       * @summary Lists all analyzers and supports filtering results based on specified conditions.
       *
       * @param request ListAnalyzersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAnalyzersResponse
       */
      Models::ListAnalyzersResponse listAnalyzersWithOptions(const Models::ListAnalyzersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists all analyzers and supports filtering results based on specified conditions.
       *
       * @param request ListAnalyzersRequest
       * @return ListAnalyzersResponse
       */
      Models::ListAnalyzersResponse listAnalyzers(const Models::ListAnalyzersRequest &request);

      /**
       * @summary Queries all archive rules under a specified analyzer.
       *
       * @param request ListArchiveRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListArchiveRulesResponse
       */
      Models::ListArchiveRulesResponse listArchiveRulesWithOptions(const Models::ListArchiveRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all archive rules under a specified analyzer.
       *
       * @param request ListArchiveRulesRequest
       * @return ListArchiveRulesResponse
       */
      Models::ListArchiveRulesResponse listArchiveRules(const Models::ListArchiveRulesRequest &request);

      /**
       * @summary Lists all findings under a specified analyzer. You can filter results by specifying filter conditions.
       *
       * @param request ListFindingsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFindingsResponse
       */
      Models::ListFindingsResponse listFindingsWithOptions(const Models::ListFindingsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists all findings under a specified analyzer. You can filter results by specifying filter conditions.
       *
       * @param request ListFindingsRequest
       * @return ListFindingsResponse
       */
      Models::ListFindingsResponse listFindings(const Models::ListFindingsRequest &request);

      /**
       * @summary Initiates an analysis scan for a specified resource.
       *
       * @param request StartResourceScanRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartResourceScanResponse
       */
      Models::StartResourceScanResponse startResourceScanWithOptions(const Models::StartResourceScanRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates an analysis scan for a specified resource.
       *
       * @param request StartResourceScanRequest
       * @return StartResourceScanResponse
       */
      Models::StartResourceScanResponse startResourceScan(const Models::StartResourceScanRequest &request);

      /**
       * @summary Updates an existing archive rule.
       *
       * @param request UpdateArchiveRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateArchiveRuleResponse
       */
      Models::UpdateArchiveRuleResponse updateArchiveRuleWithOptions(const Models::UpdateArchiveRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an existing archive rule.
       *
       * @param request UpdateArchiveRuleRequest
       * @return UpdateArchiveRuleResponse
       */
      Models::UpdateArchiveRuleResponse updateArchiveRule(const Models::UpdateArchiveRuleRequest &request);

      /**
       * @summary Modifies the status of one or more specified findings. Findings with a resolved status cannot be modified.
       *
       * @param request UpdateFindingsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateFindingsResponse
       */
      Models::UpdateFindingsResponse updateFindingsWithOptions(const Models::UpdateFindingsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the status of one or more specified findings. Findings with a resolved status cannot be modified.
       *
       * @param request UpdateFindingsRequest
       * @return UpdateFindingsResponse
       */
      Models::UpdateFindingsResponse updateFindings(const Models::UpdateFindingsRequest &request);

      /**
       * @summary Validates an access policy and returns a list of analysis results.
       *
       * @param request ValidatePolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ValidatePolicyResponse
       */
      Models::ValidatePolicyResponse validatePolicyWithOptions(const Models::ValidatePolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Validates an access policy and returns a list of analysis results.
       *
       * @param request ValidatePolicyRequest
       * @return ValidatePolicyResponse
       */
      Models::ValidatePolicyResponse validatePolicy(const Models::ValidatePolicyRequest &request);
  };
} // namespace AlibabaCloud
} // namespace AccessAnalyzer20240201
#endif
