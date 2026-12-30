// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_AGENTHITLDATA20260810_HPP_
#define ALIBABACLOUD_AGENTHITLDATA20260810_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/AgentHITLData20260810Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/AgentHITLData20260810.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentHITLData20260810
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Queries the details of an approval request based on the approval request ID, including the action plan, risk summary, approval status, assigned approvers, and actual processing records. You can obtain the approval request ID by calling ListApprovals.
       *
       * @param request GetApprovalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetApprovalResponse
       */
      Models::GetApprovalResponse getApprovalWithOptions(const Models::GetApprovalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an approval request based on the approval request ID, including the action plan, risk summary, approval status, assigned approvers, and actual processing records. You can obtain the approval request ID by calling ListApprovals.
       *
       * @param request GetApprovalRequest
       * @return GetApprovalResponse
       */
      Models::GetApprovalResponse getApproval(const Models::GetApprovalRequest &request);

      /**
       * @summary Queries approval summaries by view with paging and supports filtering by approval status. You can invoke GetApprovalDetail with the returned approval ID to view the operation plan and approver information.
       *
       * @param request ListApprovalsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListApprovalsResponse
       */
      Models::ListApprovalsResponse listApprovalsWithOptions(const Models::ListApprovalsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries approval summaries by view with paging and supports filtering by approval status. You can invoke GetApprovalDetail with the returned approval ID to view the operation plan and approver information.
       *
       * @param request ListApprovalsRequest
       * @return ListApprovalsResponse
       */
      Models::ListApprovalsResponse listApprovals(const Models::ListApprovalsRequest &request);

      /**
       * @summary Approves, rejects, or recalls a pending approval ticket and returns the processed status. You can use GetApprovalDetail to view the operation plan, current status, and designated approvers.
       *
       * @param request ProcessApprovalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ProcessApprovalResponse
       */
      Models::ProcessApprovalResponse processApprovalWithOptions(const Models::ProcessApprovalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Approves, rejects, or recalls a pending approval ticket and returns the processed status. You can use GetApprovalDetail to view the operation plan, current status, and designated approvers.
       *
       * @param request ProcessApprovalRequest
       * @return ProcessApprovalResponse
       */
      Models::ProcessApprovalResponse processApproval(const Models::ProcessApprovalRequest &request);
  };
} // namespace AlibabaCloud
} // namespace AgentHITLData20260810
#endif
