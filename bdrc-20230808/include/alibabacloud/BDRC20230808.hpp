// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_BDRC20230808_HPP_
#define ALIBABACLOUD_BDRC20230808_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/BDRC20230808Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/BDRC20230808.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace BDRC20230808
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Archives a specified session. After the session is archived, it becomes read-only. You can view historical events but cannot send messages or make modifications.
       *
       * @param request ArchiveAgentSessionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ArchiveAgentSessionResponse
       */
      Models::ArchiveAgentSessionResponse archiveAgentSessionWithOptions(const string &SessionId, const Models::ArchiveAgentSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Archives a specified session. After the session is archived, it becomes read-only. You can view historical events but cannot send messages or make modifications.
       *
       * @param request ArchiveAgentSessionRequest
       * @return ArchiveAgentSessionResponse
       */
      Models::ArchiveAgentSessionResponse archiveAgentSession(const string &SessionId, const Models::ArchiveAgentSessionRequest &request);

      /**
       * @summary Checks data protection scoring rules. Calling this operation triggers an asynchronous task to check whether your resources meet the requirements of data protection scoring.
       *
       * @param request CheckRulesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckRulesResponse
       */
      Models::CheckRulesResponse checkRulesWithOptions(const Models::CheckRulesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks data protection scoring rules. Calling this operation triggers an asynchronous task to check whether your resources meet the requirements of data protection scoring.
       *
       * @param request CheckRulesRequest
       * @return CheckRulesResponse
       */
      Models::CheckRulesResponse checkRules(const Models::CheckRulesRequest &request);

      /**
       * @summary Closes the data disaster recovery center.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CloseBdrcServiceResponse
       */
      Models::CloseBdrcServiceResponse closeBdrcServiceWithOptions(const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Closes the data disaster recovery center.
       *
       * @return CloseBdrcServiceResponse
       */
      Models::CloseBdrcServiceResponse closeBdrcService();

      /**
       * @summary Creates a Data Protection Expert agent session and returns the session ID. After the session is created, you can call SendAgentMessage to send messages.
       *
       * @param request CreateAgentSessionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAgentSessionResponse
       */
      Models::CreateAgentSessionResponse createAgentSessionWithOptions(const Models::CreateAgentSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Data Protection Expert agent session and returns the session ID. After the session is created, you can call SendAgentMessage to send messages.
       *
       * @param request CreateAgentSessionRequest
       * @return CreateAgentSessionResponse
       */
      Models::CreateAgentSessionResponse createAgentSession(const Models::CreateAgentSessionRequest &request);

      /**
       * @summary Creates a protection policy.
       *
       * @param tmpReq CreateProtectionPolicyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateProtectionPolicyResponse
       */
      Models::CreateProtectionPolicyResponse createProtectionPolicyWithOptions(const Models::CreateProtectionPolicyRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a protection policy.
       *
       * @param request CreateProtectionPolicyRequest
       * @return CreateProtectionPolicyResponse
       */
      Models::CreateProtectionPolicyResponse createProtectionPolicy(const Models::CreateProtectionPolicyRequest &request);

      /**
       * @summary Creates a resource category.
       *
       * @param request CreateResourceCategoryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateResourceCategoryResponse
       */
      Models::CreateResourceCategoryResponse createResourceCategoryWithOptions(const Models::CreateResourceCategoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a resource category.
       *
       * @param request CreateResourceCategoryRequest
       * @return CreateResourceCategoryResponse
       */
      Models::CreateResourceCategoryResponse createResourceCategory(const Models::CreateResourceCategoryRequest &request);

      /**
       * @summary Deletes a specified session and its associated events and file resources. This operation is irreversible.
       *
       * @param request DeleteAgentSessionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAgentSessionResponse
       */
      Models::DeleteAgentSessionResponse deleteAgentSessionWithOptions(const string &SessionId, const Models::DeleteAgentSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified session and its associated events and file resources. This operation is irreversible.
       *
       * @param request DeleteAgentSessionRequest
       * @return DeleteAgentSessionResponse
       */
      Models::DeleteAgentSessionResponse deleteAgentSession(const string &SessionId, const Models::DeleteAgentSessionRequest &request);

      /**
       * @summary Deletes a protection policy.
       *
       * @param request DeleteProtectionPolicyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteProtectionPolicyResponse
       */
      Models::DeleteProtectionPolicyResponse deleteProtectionPolicyWithOptions(const string &ProtectionPolicyId, const Models::DeleteProtectionPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a protection policy.
       *
       * @param request DeleteProtectionPolicyRequest
       * @return DeleteProtectionPolicyResponse
       */
      Models::DeleteProtectionPolicyResponse deleteProtectionPolicy(const string &ProtectionPolicyId, const Models::DeleteProtectionPolicyRequest &request);

      /**
       * @summary Deletes a resource category.
       *
       * @param request DeleteResourceCategoryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteResourceCategoryResponse
       */
      Models::DeleteResourceCategoryResponse deleteResourceCategoryWithOptions(const Models::DeleteResourceCategoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a resource category.
       *
       * @param request DeleteResourceCategoryRequest
       * @return DeleteResourceCategoryResponse
       */
      Models::DeleteResourceCategoryResponse deleteResourceCategory(const Models::DeleteResourceCategoryRequest &request);

      /**
       * @summary Queries the check results of data protection rules.
       *
       * @param request DescribeCheckDetailsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCheckDetailsResponse
       */
      Models::DescribeCheckDetailsResponse describeCheckDetailsWithOptions(const Models::DescribeCheckDetailsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the check results of data protection rules.
       *
       * @param request DescribeCheckDetailsRequest
       * @return DescribeCheckDetailsResponse
       */
      Models::DescribeCheckDetailsResponse describeCheckDetails(const Models::DescribeCheckDetailsRequest &request);

      /**
       * @summary Queries statistics information on data redundancy types for cloud services.
       *
       * @param tmpReq DescribeProductDataRedundancyTypeStatRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeProductDataRedundancyTypeStatResponse
       */
      Models::DescribeProductDataRedundancyTypeStatResponse describeProductDataRedundancyTypeStatWithOptions(const Models::DescribeProductDataRedundancyTypeStatRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries statistics information on data redundancy types for cloud services.
       *
       * @param request DescribeProductDataRedundancyTypeStatRequest
       * @return DescribeProductDataRedundancyTypeStatResponse
       */
      Models::DescribeProductDataRedundancyTypeStatResponse describeProductDataRedundancyTypeStat(const Models::DescribeProductDataRedundancyTypeStatRequest &request);

      /**
       * @summary Queries the data protection score status of cloud services.
       *
       * @param tmpReq DescribeProductsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeProductsResponse
       */
      Models::DescribeProductsResponse describeProductsWithOptions(const Models::DescribeProductsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the data protection score status of cloud services.
       *
       * @param request DescribeProductsRequest
       * @return DescribeProductsResponse
       */
      Models::DescribeProductsResponse describeProducts(const Models::DescribeProductsRequest &request);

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
      Models::DescribeRegionsResponse describeRegionsWithOptions(const Models::DescribeRegionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of regions. BDRC is a centralized service. This operation is used for features that are related to specific regions.
       *
       * @description BDRC is a centralized service. This operation is used for features that are related to specific regions.
       *
       * @param request DescribeRegionsRequest
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegions(const Models::DescribeRegionsRequest &request);

      /**
       * @summary Queries a list of resources.
       *
       * @param tmpReq DescribeResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeResourcesResponse
       */
      Models::DescribeResourcesResponse describeResourcesWithOptions(const Models::DescribeResourcesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of resources.
       *
       * @param request DescribeResourcesRequest
       * @return DescribeResourcesResponse
       */
      Models::DescribeResourcesResponse describeResources(const Models::DescribeResourcesRequest &request);

      /**
       * @summary Queries a list of data protection rules.
       *
       * @param tmpReq DescribeRulesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRulesResponse
       */
      Models::DescribeRulesResponse describeRulesWithOptions(const Models::DescribeRulesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of data protection rules.
       *
       * @param request DescribeRulesRequest
       * @return DescribeRulesResponse
       */
      Models::DescribeRulesResponse describeRules(const Models::DescribeRulesRequest &request);

      /**
       * @summary Queries the details of an asynchronous task.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTaskResponse
       */
      Models::DescribeTaskResponse describeTaskWithOptions(const string &TaskId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an asynchronous task.
       *
       * @return DescribeTaskResponse
       */
      Models::DescribeTaskResponse describeTask(const string &TaskId);

      /**
       * @summary Queries the list of asynchronous tasks.
       *
       * @param request DescribeTasksRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTasksResponse
       */
      Models::DescribeTasksResponse describeTasksWithOptions(const Models::DescribeTasksRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of asynchronous tasks.
       *
       * @param request DescribeTasksRequest
       * @return DescribeTasksResponse
       */
      Models::DescribeTasksResponse describeTasks(const Models::DescribeTasksRequest &request);

      /**
       * @summary Queries the list of resources with the most risks.
       *
       * @param tmpReq DescribeTopRiskyResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTopRiskyResourcesResponse
       */
      Models::DescribeTopRiskyResourcesResponse describeTopRiskyResourcesWithOptions(const Models::DescribeTopRiskyResourcesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of resources with the most risks.
       *
       * @param request DescribeTopRiskyResourcesRequest
       * @return DescribeTopRiskyResourcesResponse
       */
      Models::DescribeTopRiskyResourcesResponse describeTopRiskyResources(const Models::DescribeTopRiskyResourcesRequest &request);

      /**
       * @summary Disables the data protection scoring for a cloud service.
       *
       * @param request DisableCheckProductRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableCheckProductResponse
       */
      Models::DisableCheckProductResponse disableCheckProductWithOptions(const Models::DisableCheckProductRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables the data protection scoring for a cloud service.
       *
       * @param request DisableCheckProductRequest
       * @return DisableCheckProductResponse
       */
      Models::DisableCheckProductResponse disableCheckProduct(const Models::DisableCheckProductRequest &request);

      /**
       * @summary Disables the data protection scoring for a resource.
       *
       * @param request DisableCheckResourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableCheckResourceResponse
       */
      Models::DisableCheckResourceResponse disableCheckResourceWithOptions(const Models::DisableCheckResourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables the data protection scoring for a resource.
       *
       * @param request DisableCheckResourceRequest
       * @return DisableCheckResourceResponse
       */
      Models::DisableCheckResourceResponse disableCheckResource(const Models::DisableCheckResourceRequest &request);

      /**
       * @summary Enables the data protection scoring for an Alibaba Cloud service.
       *
       * @param request EnableCheckProductRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableCheckProductResponse
       */
      Models::EnableCheckProductResponse enableCheckProductWithOptions(const Models::EnableCheckProductRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables the data protection scoring for an Alibaba Cloud service.
       *
       * @param request EnableCheckProductRequest
       * @return EnableCheckProductResponse
       */
      Models::EnableCheckProductResponse enableCheckProduct(const Models::EnableCheckProductRequest &request);

      /**
       * @summary Enables the data protection score for a single resource.
       *
       * @param request EnableCheckResourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableCheckResourceResponse
       */
      Models::EnableCheckResourceResponse enableCheckResourceWithOptions(const Models::EnableCheckResourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables the data protection score for a single resource.
       *
       * @param request EnableCheckResourceRequest
       * @return EnableCheckResourceResponse
       */
      Models::EnableCheckResourceResponse enableCheckResource(const Models::EnableCheckResourceRequest &request);

      /**
       * @summary Enables cross-account management. Only a BDRC delegated administrator can call this operation. This operation starts the trusted service on the resource directory side.
       *
       * @param request EnableCrossAccountManagementRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableCrossAccountManagementResponse
       */
      Models::EnableCrossAccountManagementResponse enableCrossAccountManagementWithOptions(const Models::EnableCrossAccountManagementRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables cross-account management. Only a BDRC delegated administrator can call this operation. This operation starts the trusted service on the resource directory side.
       *
       * @param request EnableCrossAccountManagementRequest
       * @return EnableCrossAccountManagementResponse
       */
      Models::EnableCrossAccountManagementResponse enableCrossAccountManagement(const Models::EnableCrossAccountManagementRequest &request);

      /**
       * @summary Generates a temporary download URL for a file generated in a session. You must regenerate the URL after it expires.
       *
       * @param request GenerateAgentFileDownloadLinkRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GenerateAgentFileDownloadLinkResponse
       */
      Models::GenerateAgentFileDownloadLinkResponse generateAgentFileDownloadLinkWithOptions(const string &FileId, const Models::GenerateAgentFileDownloadLinkRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates a temporary download URL for a file generated in a session. You must regenerate the URL after it expires.
       *
       * @param request GenerateAgentFileDownloadLinkRequest
       * @return GenerateAgentFileDownloadLinkResponse
       */
      Models::GenerateAgentFileDownloadLinkResponse generateAgentFileDownloadLink(const string &FileId, const Models::GenerateAgentFileDownloadLinkRequest &request);

      /**
       * @summary Queries the details of a specified session, including the session title, creation time, last message time, and archiving time.
       *
       * @param request GetAgentSessionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgentSessionResponse
       */
      Models::GetAgentSessionResponse getAgentSessionWithOptions(const string &SessionId, const Models::GetAgentSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified session, including the session title, creation time, last message time, and archiving time.
       *
       * @param request GetAgentSessionRequest
       * @return GetAgentSessionResponse
       */
      Models::GetAgentSessionResponse getAgentSession(const string &SessionId, const Models::GetAgentSessionRequest &request);

      /**
       * @summary Queries the activation status and activation time of the Data Protection Expert Agent service. If the service is not activated or is closed, the AgentServiceNotOpened error code is returned.
       *
       * @param request GetBdrcAgentServiceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetBdrcAgentServiceResponse
       */
      Models::GetBdrcAgentServiceResponse getBdrcAgentServiceWithOptions(const Models::GetBdrcAgentServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the activation status and activation time of the Data Protection Expert Agent service. If the service is not activated or is closed, the AgentServiceNotOpened error code is returned.
       *
       * @param request GetBdrcAgentServiceRequest
       * @return GetBdrcAgentServiceResponse
       */
      Models::GetBdrcAgentServiceResponse getBdrcAgentService(const Models::GetBdrcAgentServiceRequest &request);

      /**
       * @summary Queries the status of the Data Disaster Recovery center.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetBdrcServiceResponse
       */
      Models::GetBdrcServiceResponse getBdrcServiceWithOptions(const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status of the Data Disaster Recovery center.
       *
       * @return GetBdrcServiceResponse
       */
      Models::GetBdrcServiceResponse getBdrcService();

      /**
       * @summary Retrieves a single message.
       *
       * @param request GetMessageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMessageResponse
       */
      Models::GetMessageResponse getMessageWithOptions(const string &MessageId, const Models::GetMessageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a single message.
       *
       * @param request GetMessageRequest
       * @return GetMessageResponse
       */
      Models::GetMessageResponse getMessage(const string &MessageId, const Models::GetMessageRequest &request);

      /**
       * @summary Retrieves a protection policy.
       *
       * @param request GetProtectionPolicyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetProtectionPolicyResponse
       */
      Models::GetProtectionPolicyResponse getProtectionPolicyWithOptions(const string &ProtectionPolicyId, const Models::GetProtectionPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a protection policy.
       *
       * @param request GetProtectionPolicyRequest
       * @return GetProtectionPolicyResponse
       */
      Models::GetProtectionPolicyResponse getProtectionPolicy(const string &ProtectionPolicyId, const Models::GetProtectionPolicyRequest &request);

      /**
       * @summary Retrieves a single resource category.
       *
       * @param request GetResourceCategoryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetResourceCategoryResponse
       */
      Models::GetResourceCategoryResponse getResourceCategoryWithOptions(const Models::GetResourceCategoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a single resource category.
       *
       * @param request GetResourceCategoryRequest
       * @return GetResourceCategoryResponse
       */
      Models::GetResourceCategoryResponse getResourceCategory(const Models::GetResourceCategoryRequest &request);

      /**
       * @summary Interrupts the task running in a specified session and returns the session to the idle state. Archived sessions cannot be interrupted.
       *
       * @param request InterruptAgentSessionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return InterruptAgentSessionResponse
       */
      Models::InterruptAgentSessionResponse interruptAgentSessionWithOptions(const string &SessionId, const Models::InterruptAgentSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Interrupts the task running in a specified session and returns the session to the idle state. Archived sessions cannot be interrupted.
       *
       * @param request InterruptAgentSessionRequest
       * @return InterruptAgentSessionResponse
       */
      Models::InterruptAgentSessionResponse interruptAgentSession(const string &SessionId, const Models::InterruptAgentSessionRequest &request);

      /**
       * @summary Performs a paging query to retrieve the events of a specified session. By default, events are returned in ascending order of processing time. You can use the Order parameter to specify the sort order.
       *
       * @param request ListAgentEventsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAgentEventsResponse
       */
      Models::ListAgentEventsResponse listAgentEventsWithOptions(const string &SessionId, const Models::ListAgentEventsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query to retrieve the events of a specified session. By default, events are returned in ascending order of processing time. You can use the Order parameter to specify the sort order.
       *
       * @param request ListAgentEventsRequest
       * @return ListAgentEventsResponse
       */
      Models::ListAgentEventsResponse listAgentEvents(const string &SessionId, const Models::ListAgentEventsRequest &request);

      /**
       * @summary Performs a paging query to list the sessions created by the current caller, sorted in descending order by creation time.
       *
       * @param request ListAgentSessionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAgentSessionsResponse
       */
      Models::ListAgentSessionsResponse listAgentSessionsWithOptions(const Models::ListAgentSessionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query to list the sessions created by the current caller, sorted in descending order by creation time.
       *
       * @param request ListAgentSessionsRequest
       * @return ListAgentSessionsResponse
       */
      Models::ListAgentSessionsResponse listAgentSessions(const Models::ListAgentSessionsRequest &request);

      /**
       * @summary Performs a paging query to retrieve the list of available skills for the Data Protection Expert agent.
       *
       * @param request ListAgentSkillsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAgentSkillsResponse
       */
      Models::ListAgentSkillsResponse listAgentSkillsWithOptions(const Models::ListAgentSkillsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query to retrieve the list of available skills for the Data Protection Expert agent.
       *
       * @param request ListAgentSkillsRequest
       * @return ListAgentSkillsResponse
       */
      Models::ListAgentSkillsResponse listAgentSkills(const Models::ListAgentSkillsRequest &request);

      /**
       * @summary Queries the list of cross-account management relationships.
       *
       * @param request ListCrossAccountsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCrossAccountsResponse
       */
      Models::ListCrossAccountsResponse listCrossAccountsWithOptions(const Models::ListCrossAccountsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of cross-account management relationships.
       *
       * @param request ListCrossAccountsRequest
       * @return ListCrossAccountsResponse
       */
      Models::ListCrossAccountsResponse listCrossAccounts(const Models::ListCrossAccountsRequest &request);

      /**
       * @summary Queries messages in batches.
       *
       * @param request ListMessagesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMessagesResponse
       */
      Models::ListMessagesResponse listMessagesWithOptions(const Models::ListMessagesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries messages in batches.
       *
       * @param request ListMessagesRequest
       * @return ListMessagesResponse
       */
      Models::ListMessagesResponse listMessages(const Models::ListMessagesRequest &request);

      /**
       * @summary Retrieves a list of protection policies.
       *
       * @param request ListProtectionPoliciesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListProtectionPoliciesResponse
       */
      Models::ListProtectionPoliciesResponse listProtectionPoliciesWithOptions(const Models::ListProtectionPoliciesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of protection policies.
       *
       * @param request ListProtectionPoliciesRequest
       * @return ListProtectionPoliciesResponse
       */
      Models::ListProtectionPoliciesResponse listProtectionPolicies(const Models::ListProtectionPoliciesRequest &request);

      /**
       * @summary Retrieves the application history of a protection policy.
       *
       * @param request ListProtectionPolicyApplicationsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListProtectionPolicyApplicationsResponse
       */
      Models::ListProtectionPolicyApplicationsResponse listProtectionPolicyApplicationsWithOptions(const string &ProtectionPolicyId, const Models::ListProtectionPolicyApplicationsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the application history of a protection policy.
       *
       * @param request ListProtectionPolicyApplicationsRequest
       * @return ListProtectionPolicyApplicationsResponse
       */
      Models::ListProtectionPolicyApplicationsResponse listProtectionPolicyApplications(const string &ProtectionPolicyId, const Models::ListProtectionPolicyApplicationsRequest &request);

      /**
       * @summary Retrieves the list of resource categories.
       *
       * @param request ListResourceCategoriesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListResourceCategoriesResponse
       */
      Models::ListResourceCategoriesResponse listResourceCategoriesWithOptions(const Models::ListResourceCategoriesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of resource categories.
       *
       * @param request ListResourceCategoriesRequest
       * @return ListResourceCategoriesResponse
       */
      Models::ListResourceCategoriesResponse listResourceCategories(const Models::ListResourceCategoriesRequest &request);

      /**
       * @summary Activates the Data Protection Expert Agent service. The service is activated directly without placing an order. If the service is already activated, repeated calls still return a success response to ensure idempotence.
       *
       * @param request OpenBdrcAgentServiceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return OpenBdrcAgentServiceResponse
       */
      Models::OpenBdrcAgentServiceResponse openBdrcAgentServiceWithOptions(const Models::OpenBdrcAgentServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Activates the Data Protection Expert Agent service. The service is activated directly without placing an order. If the service is already activated, repeated calls still return a success response to ensure idempotence.
       *
       * @param request OpenBdrcAgentServiceRequest
       * @return OpenBdrcAgentServiceResponse
       */
      Models::OpenBdrcAgentServiceResponse openBdrcAgentService(const Models::OpenBdrcAgentServiceRequest &request);

      /**
       * @summary Enables the data disaster recovery center.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return OpenBdrcServiceResponse
       */
      Models::OpenBdrcServiceResponse openBdrcServiceWithOptions(const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables the data disaster recovery center.
       *
       * @return OpenBdrcServiceResponse
       */
      Models::OpenBdrcServiceResponse openBdrcService();

      /**
       * @summary Prechecks the resource count.
       *
       * @param tmpReq PrecheckResourceCountRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return PrecheckResourceCountResponse
       */
      Models::PrecheckResourceCountResponse precheckResourceCountWithOptions(const Models::PrecheckResourceCountRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Prechecks the resource count.
       *
       * @param request PrecheckResourceCountRequest
       * @return PrecheckResourceCountResponse
       */
      Models::PrecheckResourceCountResponse precheckResourceCount(const Models::PrecheckResourceCountRequest &request);

      /**
       * @summary Sends a user message to a specified session, triggers asynchronous processing by the agent, and returns the event ID of the user message. You can receive agent replies in real time by calling StreamAgentEvents or query them by calling ListAgentEvents.
       *
       * @param request SendAgentMessageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SendAgentMessageResponse
       */
      Models::SendAgentMessageResponse sendAgentMessageWithOptions(const string &SessionId, const Models::SendAgentMessageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends a user message to a specified session, triggers asynchronous processing by the agent, and returns the event ID of the user message. You can receive agent replies in real time by calling StreamAgentEvents or query them by calling ListAgentEvents.
       *
       * @param request SendAgentMessageRequest
       * @return SendAgentMessageResponse
       */
      Models::SendAgentMessageResponse sendAgentMessage(const string &SessionId, const Models::SendAgentMessageRequest &request);

      /**
       * @summary Receives events for a specified session in real time over Server-Sent Events (SSE) (text/event-stream). If the connection is interrupted, you can resume the stream from the breakpoint by recalling the operation with the ID of the last received event (LastEventId).
       *
       * @param request StreamAgentEventsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return StreamAgentEventsResponse
       */
      FutureGenerator<Models::StreamAgentEventsResponse> streamAgentEventsWithSSE(const string &SessionId, const Models::StreamAgentEventsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Receives events for a specified session in real time over Server-Sent Events (SSE) (text/event-stream). If the connection is interrupted, you can resume the stream from the breakpoint by recalling the operation with the ID of the last received event (LastEventId).
       *
       * @param request StreamAgentEventsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return StreamAgentEventsResponse
       */
      Models::StreamAgentEventsResponse streamAgentEventsWithOptions(const string &SessionId, const Models::StreamAgentEventsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Receives events for a specified session in real time over Server-Sent Events (SSE) (text/event-stream). If the connection is interrupted, you can resume the stream from the breakpoint by recalling the operation with the ID of the last received event (LastEventId).
       *
       * @param request StreamAgentEventsRequest
       * @return StreamAgentEventsResponse
       */
      Models::StreamAgentEventsResponse streamAgentEvents(const string &SessionId, const Models::StreamAgentEventsRequest &request);

      /**
       * @summary Submits the execute result of a custom tool (such as a follow-up card) to recover a session that is waiting for a response. The corresponding tool calling invoke must still be waiting for a response. Otherwise, a fault is returned.
       *
       * @param request SubmitAgentToolResultRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitAgentToolResultResponse
       */
      Models::SubmitAgentToolResultResponse submitAgentToolResultWithOptions(const string &SessionId, const Models::SubmitAgentToolResultRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits the execute result of a custom tool (such as a follow-up card) to recover a session that is waiting for a response. The corresponding tool calling invoke must still be waiting for a response. Otherwise, a fault is returned.
       *
       * @param request SubmitAgentToolResultRequest
       * @return SubmitAgentToolResultResponse
       */
      Models::SubmitAgentToolResultResponse submitAgentToolResult(const string &SessionId, const Models::SubmitAgentToolResultRequest &request);

      /**
       * @summary Modifies the title of a specified session. The title can be up to 128 characters in length. Archived sessions are read-only and cannot be modified.
       *
       * @param request UpdateAgentSessionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAgentSessionResponse
       */
      Models::UpdateAgentSessionResponse updateAgentSessionWithOptions(const string &SessionId, const Models::UpdateAgentSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the title of a specified session. The title can be up to 128 characters in length. Archived sessions are read-only and cannot be modified.
       *
       * @param request UpdateAgentSessionRequest
       * @return UpdateAgentSessionResponse
       */
      Models::UpdateAgentSessionResponse updateAgentSession(const string &SessionId, const Models::UpdateAgentSessionRequest &request);

      /**
       * @summary Incrementally updates cross-account management relationships. Only BDRC delegated administrators can call this operation.
       *
       * @param tmpReq UpdateCrossAccountsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateCrossAccountsResponse
       */
      Models::UpdateCrossAccountsResponse updateCrossAccountsWithOptions(const Models::UpdateCrossAccountsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Incrementally updates cross-account management relationships. Only BDRC delegated administrators can call this operation.
       *
       * @param request UpdateCrossAccountsRequest
       * @return UpdateCrossAccountsResponse
       */
      Models::UpdateCrossAccountsResponse updateCrossAccounts(const Models::UpdateCrossAccountsRequest &request);

      /**
       * @summary Updates a protection policy.
       *
       * @param tmpReq UpdateProtectionPolicyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateProtectionPolicyResponse
       */
      Models::UpdateProtectionPolicyResponse updateProtectionPolicyWithOptions(const string &ProtectionPolicyId, const Models::UpdateProtectionPolicyRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a protection policy.
       *
       * @param request UpdateProtectionPolicyRequest
       * @return UpdateProtectionPolicyResponse
       */
      Models::UpdateProtectionPolicyResponse updateProtectionPolicy(const string &ProtectionPolicyId, const Models::UpdateProtectionPolicyRequest &request);

      /**
       * @summary Updates a resource categorization.
       *
       * @param request UpdateResourceCategoryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateResourceCategoryResponse
       */
      Models::UpdateResourceCategoryResponse updateResourceCategoryWithOptions(const Models::UpdateResourceCategoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a resource categorization.
       *
       * @param request UpdateResourceCategoryRequest
       * @return UpdateResourceCategoryResponse
       */
      Models::UpdateResourceCategoryResponse updateResourceCategory(const Models::UpdateResourceCategoryRequest &request);

      /**
       * @summary Updates the resources. After you call this operation, an asynchronous task is triggered to update your resources and data protection score.
       *
       * @param request UpdateResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateResourcesResponse
       */
      Models::UpdateResourcesResponse updateResourcesWithOptions(const Models::UpdateResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the resources. After you call this operation, an asynchronous task is triggered to update your resources and data protection score.
       *
       * @param request UpdateResourcesRequest
       * @return UpdateResourcesResponse
       */
      Models::UpdateResourcesResponse updateResources(const Models::UpdateResourcesRequest &request);
  };
} // namespace AlibabaCloud
} // namespace BDRC20230808
#endif
