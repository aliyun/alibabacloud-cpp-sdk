#include <darabonba/Core.hpp>
#include <alibabacloud/QwenCreate20261120.hpp>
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
using namespace AlibabaCloud::QwenCreate20261120::Models;
namespace AlibabaCloud
{
namespace QwenCreate20261120
{

AlibabaCloud::QwenCreate20261120::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "QwenCreate";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("qwencreate", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Activates the Qwen Creation API service.
 *
 * @description Activates the pay-as-you-go Qwen Creation API service for the current Alibaba Cloud account or queries the activation status of the current request. Authorized RAM users activate the service for their parent Alibaba Cloud accounts. The service becomes available after ACTIVE is returned.
 *
 * @param request ActivateQwenCreateApiRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ActivateQwenCreateApiResponse
 */
ActivateQwenCreateApiResponse Client::activateQwenCreateApiWithOptions(const ActivateQwenCreateApiRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ActivateQwenCreateApi"},
    {"version" , "2026-11-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/qwensuitecre/v1/service/activate")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ActivateQwenCreateApiResponse>();
}

/**
 * @summary Activates the Qwen Creation API service.
 *
 * @description Activates the pay-as-you-go Qwen Creation API service for the current Alibaba Cloud account or queries the activation status of the current request. Authorized RAM users activate the service for their parent Alibaba Cloud accounts. The service becomes available after ACTIVE is returned.
 *
 * @param request ActivateQwenCreateApiRequest
 * @return ActivateQwenCreateApiResponse
 */
ActivateQwenCreateApiResponse Client::activateQwenCreateApi(const ActivateQwenCreateApiRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return activateQwenCreateApiWithOptions(request, headers, runtime);
}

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
CreateVideoTaskResponse Client::createVideoTaskWithOptions(const CreateVideoTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasInput()) {
    body["input"] = request.getInput();
  }

  if (!!request.hasModel()) {
    body["model"] = request.getModel();
  }

  if (!!request.hasParameters()) {
    body["parameters"] = request.getParameters();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateVideoTask"},
    {"version" , "2026-11-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/qwensuitecre/v1/video/create")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateVideoTaskResponse>();
}

/**
 * @summary Creates a video generation task.
 *
 * @description Creates a video generation task by submitting a JSON body through a POST request. This operation supports calls from Alibaba Cloud accounts and RAM users. The task ownership is determined by the verified x-acs-account-id. Before creation, the system verifies the activated instances of the account. Use the returned taskId to query the progress and results. For accepted tasks that fail during preparation, refer to data.code and data.message for the cause of failure.
 *
 * @param request CreateVideoTaskRequest
 * @return CreateVideoTaskResponse
 */
CreateVideoTaskResponse Client::createVideoTask(const CreateVideoTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createVideoTaskWithOptions(request, headers, runtime);
}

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
CreateViralReplicaTaskResponse Client::createViralReplicaTaskWithOptions(const CreateViralReplicaTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasInput()) {
    body["input"] = request.getInput();
  }

  if (!!request.hasParameters()) {
    body["parameters"] = request.getParameters();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateViralReplicaTask"},
    {"version" , "2026-11-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/qwensuitecre/v1/replica/create")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateViralReplicaTaskResponse>();
}

/**
 * @summary Creates a viral video replication task.
 *
 * @description Creates a viral video replication task by submitting a JSON payload in a POST request. This operation supports calls from Alibaba Cloud accounts and RAM users. The task ownership is determined by the verified x-acs-account-id. Before creation, the system verifies the activated instance of the Alibaba Cloud account. After the task is created, use the taskId to call GetGenerationTask. If task preparation fails, the response may still return HTTP 200 and a top-level OK status. Check data.taskStatus, data.code, and data.message for details. Each submission generates a unique task ID.
 *
 * @param request CreateViralReplicaTaskRequest
 * @return CreateViralReplicaTaskResponse
 */
CreateViralReplicaTaskResponse Client::createViralReplicaTask(const CreateViralReplicaTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createViralReplicaTaskWithOptions(request, headers, runtime);
}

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
GetGenerationTaskResponse Client::getGenerationTaskWithOptions(const GetGenerationTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTaskId()) {
    query["taskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetGenerationTask"},
    {"version" , "2026-11-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/qwensuitecre/v1/task/query")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetGenerationTaskResponse>();
}

/**
 * @summary Queries the details of a production task.
 *
 * @description Queries video generation or viral video replica tasks under the current Alibaba Cloud account by using the taskId returned by the create operation. This operation supports both the Alibaba Cloud account and RAM users. It uses a GET request without a body, and the taskId is passed once as a query parameter. If the task is not found, HTTP 404 and TaskNotFound are returned.
 *
 * @param request GetGenerationTaskRequest
 * @return GetGenerationTaskResponse
 */
GetGenerationTaskResponse Client::getGenerationTask(const GetGenerationTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getGenerationTaskWithOptions(request, headers, runtime);
}
} // namespace AlibabaCloud
} // namespace QwenCreate20261120