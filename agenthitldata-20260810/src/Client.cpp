#include <darabonba/Core.hpp>
#include <alibabacloud/AgentHITLData20260810.hpp>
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
using namespace AlibabaCloud::AgentHITLData20260810::Models;
namespace AlibabaCloud
{
namespace AgentHITLData20260810
{

AlibabaCloud::AgentHITLData20260810::Client::Client(Config &config): OpenApiClient(config){
  string endpointSource_ = this->_endpoint;
  this->_productId = "AgentHITLData";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "";
  checkConfig(config);
  this->_endpoint = getEndpoint("agenthitldata", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Queries the details of an approval request based on the approval request ID, including the action plan, risk summary, approval status, assigned approvers, and actual processing records. You can obtain the approval request ID by calling ListApprovals.
 *
 * @param request GetApprovalRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetApprovalResponse
 */
GetApprovalResponse Client::getApprovalWithOptions(const GetApprovalRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasApprovalReqId()) {
    query["ApprovalReqId"] = request.getApprovalReqId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetApproval"},
    {"version" , "2026-08-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetApprovalResponse>();
}

/**
 * @summary Queries the details of an approval request based on the approval request ID, including the action plan, risk summary, approval status, assigned approvers, and actual processing records. You can obtain the approval request ID by calling ListApprovals.
 *
 * @param request GetApprovalRequest
 * @return GetApprovalResponse
 */
GetApprovalResponse Client::getApproval(const GetApprovalRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getApprovalWithOptions(request, runtime);
}

/**
 * @summary Queries approval summaries by view with paging and supports filtering by approval status. You can invoke GetApprovalDetail with the returned approval ID to view the operation plan and approver information.
 *
 * @param request ListApprovalsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListApprovalsResponse
 */
ListApprovalsResponse Client::listApprovalsWithOptions(const ListApprovalsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasStatusFilter()) {
    query["StatusFilter"] = request.getStatusFilter();
  }

  if (!!request.hasViewType()) {
    query["ViewType"] = request.getViewType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListApprovals"},
    {"version" , "2026-08-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListApprovalsResponse>();
}

/**
 * @summary Queries approval summaries by view with paging and supports filtering by approval status. You can invoke GetApprovalDetail with the returned approval ID to view the operation plan and approver information.
 *
 * @param request ListApprovalsRequest
 * @return ListApprovalsResponse
 */
ListApprovalsResponse Client::listApprovals(const ListApprovalsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listApprovalsWithOptions(request, runtime);
}

/**
 * @summary Approves, rejects, or recalls a pending approval ticket and returns the processed status. You can use GetApprovalDetail to view the operation plan, current status, and designated approvers.
 *
 * @param request ProcessApprovalRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ProcessApprovalResponse
 */
ProcessApprovalResponse Client::processApprovalWithOptions(const ProcessApprovalRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasApprovalReqId()) {
    query["ApprovalReqId"] = request.getApprovalReqId();
  }

  if (!!request.hasDecision()) {
    query["Decision"] = request.getDecision();
  }

  if (!!request.hasPostApprovalExecutionMode()) {
    query["PostApprovalExecutionMode"] = request.getPostApprovalExecutionMode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ProcessApproval"},
    {"version" , "2026-08-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ProcessApprovalResponse>();
}

/**
 * @summary Approves, rejects, or recalls a pending approval ticket and returns the processed status. You can use GetApprovalDetail to view the operation plan, current status, and designated approvers.
 *
 * @param request ProcessApprovalRequest
 * @return ProcessApprovalResponse
 */
ProcessApprovalResponse Client::processApproval(const ProcessApprovalRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return processApprovalWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace AgentHITLData20260810