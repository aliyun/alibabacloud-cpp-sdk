// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_AGENTICBAS20260630_HPP_
#define ALIBABACLOUD_AGENTICBAS20260630_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/AgenticBAS20260630Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/AgenticBAS20260630.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgenticBAS20260630
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Submits asynchronous retests in bulk for specified vulnerabilities under the current account and returns the acceptance result for each item.
       *
       * @description Submits retests for existing vulnerabilities that the current account has access to. OperationInput only accepts VulnIds. The original array must contain 1 to 100 elements, and duplicate elements are counted. The original length is verified before deduplication. If the limit is exceeded, the entire request is rejected and no verification records are created. Valid vulnerability IDs are processed item by item. A single item failure does not block the remaining items or roll back accepted items. SuccessCount and Results.Success only indicate that the verification records are created and accepted, and do not mean that the vulnerability retest is completed or the verification is passed. Retests are executed asynchronously and may consume credits.
       *
       * @param tmpReq BatchVerifyPentestVulnRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchVerifyPentestVulnResponse
       */
      Models::BatchVerifyPentestVulnResponse batchVerifyPentestVulnWithOptions(const Models::BatchVerifyPentestVulnRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits asynchronous retests in bulk for specified vulnerabilities under the current account and returns the acceptance result for each item.
       *
       * @description Submits retests for existing vulnerabilities that the current account has access to. OperationInput only accepts VulnIds. The original array must contain 1 to 100 elements, and duplicate elements are counted. The original length is verified before deduplication. If the limit is exceeded, the entire request is rejected and no verification records are created. Valid vulnerability IDs are processed item by item. A single item failure does not block the remaining items or roll back accepted items. SuccessCount and Results.Success only indicate that the verification records are created and accepted, and do not mean that the vulnerability retest is completed or the verification is passed. Retests are executed asynchronously and may consume credits.
       *
       * @param request BatchVerifyPentestVulnRequest
       * @return BatchVerifyPentestVulnResponse
       */
      Models::BatchVerifyPentestVulnResponse batchVerifyPentestVuln(const Models::BatchVerifyPentestVulnRequest &request);

      /**
       * @summary Creates a penetration testing task for the authorized assets of the current account and returns the task ID. You can specify up to five targets at a time, and a separate task is created for each target.
       *
       * @description Creates a penetration testing task for the authorized assets of the current account and returns the task ID. You can specify up to five targets at a time, and a separate task is created for each target.
       * Before you call this operation, you must activate the AgenticBAS service or meet the validity period and quota conditions of the trial service. Target assets must pass the ownership verification for the selected asset source. Pass business parameters in OperationInput. VulnCheckItems and PentestRequirement cannot both be empty. Currently, only IMMEDIATE execution is supported, and scheduled execution is not supported.
       * A successful creation only indicates that the task is created and does not wait for the scan to finish. Save the TaskId in TaskList, query the status and usage by calling DescribePentestTaskList, and then use the same TaskId to query vulnerabilities or reports. The task may enter a queue. If the report is not generated, the report query may not return a download link.
       * Credentials use an object structure of "identity name -> credential configuration". The following are synthetic examples. Replace them with authorized test identities in actual calls.
       * ```json
       * {
       *   "Credentials": {
       *     "accountUser": {
       *       "account": {
       *         "username": "example-user",
       *         "password": "example-password"
       *       }
       *     },
       *     "cookieUser": {
       *       "cookies": [
       *         {
       *           "name": "session",
       *           "value": "example-session",
       *           "domain": "example.com",
       *           "path": "/",
       *           "secure": true,
       *           "httpOnly": true,
       *           "sameSite": "Lax"
       *         }
       *       ]
       *     },
       *     "localUser": {
       *       "localStorage": {
       *         "access_token": "example-local-token"
       *       }
       *     },
       *     "sessionUser": {
       *       "sessionStorage": {
       *         "session_token": "example-session-token"
       *       }
       *     },
       *     "headerUser": {
       *       "extraHeaders": {
       *         "Authorization": "Bearer example-token"
       *       }
       *     }
       *   }
       * }
       * ```
       *
       * @param tmpReq CreatePentestTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePentestTaskResponse
       */
      Models::CreatePentestTaskResponse createPentestTaskWithOptions(const Models::CreatePentestTaskRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a penetration testing task for the authorized assets of the current account and returns the task ID. You can specify up to five targets at a time, and a separate task is created for each target.
       *
       * @description Creates a penetration testing task for the authorized assets of the current account and returns the task ID. You can specify up to five targets at a time, and a separate task is created for each target.
       * Before you call this operation, you must activate the AgenticBAS service or meet the validity period and quota conditions of the trial service. Target assets must pass the ownership verification for the selected asset source. Pass business parameters in OperationInput. VulnCheckItems and PentestRequirement cannot both be empty. Currently, only IMMEDIATE execution is supported, and scheduled execution is not supported.
       * A successful creation only indicates that the task is created and does not wait for the scan to finish. Save the TaskId in TaskList, query the status and usage by calling DescribePentestTaskList, and then use the same TaskId to query vulnerabilities or reports. The task may enter a queue. If the report is not generated, the report query may not return a download link.
       * Credentials use an object structure of "identity name -> credential configuration". The following are synthetic examples. Replace them with authorized test identities in actual calls.
       * ```json
       * {
       *   "Credentials": {
       *     "accountUser": {
       *       "account": {
       *         "username": "example-user",
       *         "password": "example-password"
       *       }
       *     },
       *     "cookieUser": {
       *       "cookies": [
       *         {
       *           "name": "session",
       *           "value": "example-session",
       *           "domain": "example.com",
       *           "path": "/",
       *           "secure": true,
       *           "httpOnly": true,
       *           "sameSite": "Lax"
       *         }
       *       ]
       *     },
       *     "localUser": {
       *       "localStorage": {
       *         "access_token": "example-local-token"
       *       }
       *     },
       *     "sessionUser": {
       *       "sessionStorage": {
       *         "session_token": "example-session-token"
       *       }
       *     },
       *     "headerUser": {
       *       "extraHeaders": {
       *         "Authorization": "Bearer example-token"
       *       }
       *     }
       *   }
       * }
       * ```
       *
       * @param request CreatePentestTaskRequest
       * @return CreatePentestTaskResponse
       */
      Models::CreatePentestTaskResponse createPentestTask(const Models::CreatePentestTaskRequest &request);

      /**
       * @summary Queries the PDF report of a specified penetration test task for the current account, and returns a temporary Object Storage Service (OSS) download URL and the expiration time without returning the report content.
       *
       * @param tmpReq DescribePentestReportContentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePentestReportContentResponse
       */
      Models::DescribePentestReportContentResponse describePentestReportContentWithOptions(const Models::DescribePentestReportContentRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the PDF report of a specified penetration test task for the current account, and returns a temporary Object Storage Service (OSS) download URL and the expiration time without returning the report content.
       *
       * @param request DescribePentestReportContentRequest
       * @return DescribePentestReportContentResponse
       */
      Models::DescribePentestReportContentResponse describePentestReportContent(const Models::DescribePentestReportContentRequest &request);

      /**
       * @summary Queries the penetration testing nodes of the current account by paging and returns the node status, execution duration, Credits usage, time, and vulnerability statistics.
       *
       * @description Queries the penetration testing nodes of the current account by paging and returns the node status, execution duration, Credits usage, time, and vulnerability statistics.
       * Use OperationInput to specify query conditions. Paging is implemented by using CurrentPage and PageSize. By default, the first page is returned with 10 entries per page. You can filter nodes by node name keyword and node status.
       * The response includes TaskList and PageInfo. Duration indicates the execution duration in seconds. CreditsUsed indicates the number of Credits used. Nodes that have not started may not have a start time or duration, and nodes that have not finished may not have a completion time. All UNIX timestamps are in UNIX seconds. You can transform them to the time zone of the invoker for display.
       *
       * @param tmpReq DescribePentestTaskListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePentestTaskListResponse
       */
      Models::DescribePentestTaskListResponse describePentestTaskListWithOptions(const Models::DescribePentestTaskListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the penetration testing nodes of the current account by paging and returns the node status, execution duration, Credits usage, time, and vulnerability statistics.
       *
       * @description Queries the penetration testing nodes of the current account by paging and returns the node status, execution duration, Credits usage, time, and vulnerability statistics.
       * Use OperationInput to specify query conditions. Paging is implemented by using CurrentPage and PageSize. By default, the first page is returned with 10 entries per page. You can filter nodes by node name keyword and node status.
       * The response includes TaskList and PageInfo. Duration indicates the execution duration in seconds. CreditsUsed indicates the number of Credits used. Nodes that have not started may not have a start time or duration, and nodes that have not finished may not have a completion time. All UNIX timestamps are in UNIX seconds. You can transform them to the time zone of the invoker for display.
       *
       * @param request DescribePentestTaskListRequest
       * @return DescribePentestTaskListResponse
       */
      Models::DescribePentestTaskListResponse describePentestTaskList(const Models::DescribePentestTaskListRequest &request);

      /**
       * @summary Queries the details of a single vulnerability under the current account without triggering a scan or vulnerability verification.
       *
       * @description Queries a specified single vulnerability under the current account by using OperationInput.VulnId and returns a VulnDetail object. This operation only reads existing vulnerability data. It does not create scan or verification tasks and does not support batch queries by using TaskId or VulnIds. You can call DescribePentestVulnList to obtain vulnerability IDs and then query the details of each vulnerability. The caller identity is determined by the gateway and cannot be specified as another account through request parameters.
       *
       * @param tmpReq DescribePentestVulnDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePentestVulnDetailResponse
       */
      Models::DescribePentestVulnDetailResponse describePentestVulnDetailWithOptions(const Models::DescribePentestVulnDetailRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a single vulnerability under the current account without triggering a scan or vulnerability verification.
       *
       * @description Queries a specified single vulnerability under the current account by using OperationInput.VulnId and returns a VulnDetail object. This operation only reads existing vulnerability data. It does not create scan or verification tasks and does not support batch queries by using TaskId or VulnIds. You can call DescribePentestVulnList to obtain vulnerability IDs and then query the details of each vulnerability. The caller identity is determined by the gateway and cannot be specified as another account through request parameters.
       *
       * @param request DescribePentestVulnDetailRequest
       * @return DescribePentestVulnDetailResponse
       */
      Models::DescribePentestVulnDetailResponse describePentestVulnDetail(const Models::DescribePentestVulnDetailRequest &request);

      /**
       * @summary Queries the penetration testing vulnerabilities of the current account by task ID with pagination. Returns information such as the vulnerability title, severity, authentication status, affected URLs, and discovery time, and supports filtering by severity.
       *
       * @param tmpReq DescribePentestVulnListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePentestVulnListResponse
       */
      Models::DescribePentestVulnListResponse describePentestVulnListWithOptions(const Models::DescribePentestVulnListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the penetration testing vulnerabilities of the current account by task ID with pagination. Returns information such as the vulnerability title, severity, authentication status, affected URLs, and discovery time, and supports filtering by severity.
       *
       * @param request DescribePentestVulnListRequest
       * @return DescribePentestVulnListResponse
       */
      Models::DescribePentestVulnListResponse describePentestVulnList(const Models::DescribePentestVulnListRequest &request);
  };
} // namespace AlibabaCloud
} // namespace AgenticBAS20260630
#endif
