// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_QWENCREATE20261120_HPP_
#define ALIBABACLOUD_QWENCREATE20261120_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/QwenCreate20261120Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/QwenCreate20261120.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace QwenCreate20261120
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Activates the Qwen Creation API service.
       *
       * @description Activates the pay-as-you-go Qwen Creation API service for the current Alibaba Cloud account or queries the activation status of the current request. Authorized RAM users activate the service for their parent Alibaba Cloud accounts. The service becomes available after ACTIVE is returned.
       *
       * @param request ActivateQwenCreateApiRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ActivateQwenCreateApiResponse
       */
      Models::ActivateQwenCreateApiResponse activateQwenCreateApiWithOptions(const Models::ActivateQwenCreateApiRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Activates the Qwen Creation API service.
       *
       * @description Activates the pay-as-you-go Qwen Creation API service for the current Alibaba Cloud account or queries the activation status of the current request. Authorized RAM users activate the service for their parent Alibaba Cloud accounts. The service becomes available after ACTIVE is returned.
       *
       * @param request ActivateQwenCreateApiRequest
       * @return ActivateQwenCreateApiResponse
       */
      Models::ActivateQwenCreateApiResponse activateQwenCreateApi(const Models::ActivateQwenCreateApiRequest &request);

      /**
       * @summary Creates a video generation task.
       *
       * @description Creates a video generation task by submitting a JSON body through a POST request. This operation supports calls from Alibaba Cloud accounts and RAM users. The task ownership is determined by the verified x-acs-account-id. Before creation, the system verifies the activated instances of the account. Use the returned taskId to query the progress and results. For accepted tasks that fail during preparation, refer to data.code and data.message for the cause of failure.
       *
       * @param request CreateVideoTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateVideoTaskResponse
       */
      Models::CreateVideoTaskResponse createVideoTaskWithOptions(const Models::CreateVideoTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a video generation task.
       *
       * @description Creates a video generation task by submitting a JSON body through a POST request. This operation supports calls from Alibaba Cloud accounts and RAM users. The task ownership is determined by the verified x-acs-account-id. Before creation, the system verifies the activated instances of the account. Use the returned taskId to query the progress and results. For accepted tasks that fail during preparation, refer to data.code and data.message for the cause of failure.
       *
       * @param request CreateVideoTaskRequest
       * @return CreateVideoTaskResponse
       */
      Models::CreateVideoTaskResponse createVideoTask(const Models::CreateVideoTaskRequest &request);

      /**
       * @summary Creates a viral video replication task.
       *
       * @description Creates a viral video replication task by submitting a JSON payload in a POST request. This operation supports calls from Alibaba Cloud accounts and RAM users. The task ownership is determined by the verified x-acs-account-id. Before creation, the system verifies the activated instance of the Alibaba Cloud account. After the task is created, use the taskId to call GetGenerationTask. If task preparation fails, the response may still return HTTP 200 and a top-level OK status. Check data.taskStatus, data.code, and data.message for details. Each submission generates a unique task ID.
       *
       * @param request CreateViralReplicaTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateViralReplicaTaskResponse
       */
      Models::CreateViralReplicaTaskResponse createViralReplicaTaskWithOptions(const Models::CreateViralReplicaTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a viral video replication task.
       *
       * @description Creates a viral video replication task by submitting a JSON payload in a POST request. This operation supports calls from Alibaba Cloud accounts and RAM users. The task ownership is determined by the verified x-acs-account-id. Before creation, the system verifies the activated instance of the Alibaba Cloud account. After the task is created, use the taskId to call GetGenerationTask. If task preparation fails, the response may still return HTTP 200 and a top-level OK status. Check data.taskStatus, data.code, and data.message for details. Each submission generates a unique task ID.
       *
       * @param request CreateViralReplicaTaskRequest
       * @return CreateViralReplicaTaskResponse
       */
      Models::CreateViralReplicaTaskResponse createViralReplicaTask(const Models::CreateViralReplicaTaskRequest &request);

      /**
       * @summary Queries the details of a production task.
       *
       * @description Queries video generation or viral video replica tasks under the current Alibaba Cloud account by using the taskId returned by the create operation. This operation supports both the Alibaba Cloud account and RAM users. It uses a GET request without a body, and the taskId is passed once as a query parameter. If the task is not found, HTTP 404 and TaskNotFound are returned.
       *
       * @param request GetGenerationTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetGenerationTaskResponse
       */
      Models::GetGenerationTaskResponse getGenerationTaskWithOptions(const Models::GetGenerationTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a production task.
       *
       * @description Queries video generation or viral video replica tasks under the current Alibaba Cloud account by using the taskId returned by the create operation. This operation supports both the Alibaba Cloud account and RAM users. It uses a GET request without a body, and the taskId is passed once as a query parameter. If the task is not found, HTTP 404 and TaskNotFound are returned.
       *
       * @param request GetGenerationTaskRequest
       * @return GetGenerationTaskResponse
       */
      Models::GetGenerationTaskResponse getGenerationTask(const Models::GetGenerationTaskRequest &request);
  };
} // namespace AlibabaCloud
} // namespace QwenCreate20261120
#endif
