#include <darabonba/Core.hpp>
#include <alibabacloud/STAROps20260428.hpp>
#include <alibabacloud/Utils.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/gateway/POP.hpp>
#include <map>
#include <darabonba/Runtime.hpp>
#include <darabonba/encode/Encoder.hpp>
#include <darabonba/Stream.hpp>
#include <darabonba/Convert.hpp>
using namespace std;
using namespace Darabonba;
using json = nlohmann::json;
using namespace AlibabaCloud::Gateway;
using namespace AlibabaCloud::OpenApi;
using namespace AlibabaCloud::OpenApi::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
using namespace AlibabaCloud::STAROps20260428::Models;
namespace AlibabaCloud
{
namespace STAROps20260428
{

AlibabaCloud::STAROps20260428::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "STAROps";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("starops", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Creates an artifact upload credential.
 *
 * @description Obtains the link required to upload content. This operation is applicable to large files.
 *
 * @param request CreateArtifactUploadTokenRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateArtifactUploadTokenResponse
 */
CreateArtifactUploadTokenResponse Client::createArtifactUploadTokenWithOptions(const string &name, const CreateArtifactUploadTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasArtifactPath()) {
    query["artifactPath"] = request.getArtifactPath();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateArtifactUploadToken"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/artifacts/uploadToken")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateArtifactUploadTokenResponse>();
}

/**
 * @summary Creates an artifact upload credential.
 *
 * @description Obtains the link required to upload content. This operation is applicable to large files.
 *
 * @param request CreateArtifactUploadTokenRequest
 * @return CreateArtifactUploadTokenResponse
 */
CreateArtifactUploadTokenResponse Client::createArtifactUploadToken(const string &name, const CreateArtifactUploadTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createArtifactUploadTokenWithOptions(name, request, headers, runtime);
}

/**
 * @summary Creates a conversation.
 *
 * @description Initiates a conversation.
 *
 * @param request CreateChatRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateChatResponse
 */
FutureGenerator<CreateChatResponse> Client::createChatWithSSE(const CreateChatRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAction()) {
    body["action"] = request.getAction();
  }

  if (!!request.hasDigitalEmployeeName()) {
    body["digitalEmployeeName"] = request.getDigitalEmployeeName();
  }

  if (!!request.hasMessages()) {
    body["messages"] = request.getMessages();
  }

  if (!!request.hasThreadId()) {
    body["threadId"] = request.getThreadId();
  }

  if (!!request.hasVariables()) {
    body["variables"] = request.getVariables();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateChat"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/chat")},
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
      })).get<CreateChatResponse>();
return Darabonba::FutureGenerator<json>(__retrun);
    }

  }
}

/**
 * @summary Creates a conversation.
 *
 * @description Initiates a conversation.
 *
 * @param request CreateChatRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateChatResponse
 */
CreateChatResponse Client::createChatWithOptions(const CreateChatRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAction()) {
    body["action"] = request.getAction();
  }

  if (!!request.hasDigitalEmployeeName()) {
    body["digitalEmployeeName"] = request.getDigitalEmployeeName();
  }

  if (!!request.hasMessages()) {
    body["messages"] = request.getMessages();
  }

  if (!!request.hasThreadId()) {
    body["threadId"] = request.getThreadId();
  }

  if (!!request.hasVariables()) {
    body["variables"] = request.getVariables();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateChat"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/chat")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateChatResponse>();
}

/**
 * @summary Creates a conversation.
 *
 * @description Initiates a conversation.
 *
 * @param request CreateChatRequest
 * @return CreateChatResponse
 */
CreateChatResponse Client::createChat(const CreateChatRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createChatWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a digital employee.
 *
 * @description Creates a digital employee.
 *
 * @param request CreateDigitalEmployeeRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDigitalEmployeeResponse
 */
CreateDigitalEmployeeResponse Client::createDigitalEmployeeWithOptions(const CreateDigitalEmployeeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAttributes()) {
    body["attributes"] = request.getAttributes();
  }

  if (!!request.hasChannel()) {
    body["channel"] = request.getChannel();
  }

  if (!!request.hasDefaultRule()) {
    body["defaultRule"] = request.getDefaultRule();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasKnowledges()) {
    body["knowledges"] = request.getKnowledges();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasResourceGroupId()) {
    body["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasRoleArn()) {
    body["roleArn"] = request.getRoleArn();
  }

  if (!!request.hasSandboxNetworkPolicy()) {
    body["sandboxNetworkPolicy"] = request.getSandboxNetworkPolicy();
  }

  if (!!request.hasTags()) {
    body["tags"] = request.getTags();
  }

  if (!!request.hasToolPolicy()) {
    body["toolPolicy"] = request.getToolPolicy();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateDigitalEmployee"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digital-employee")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDigitalEmployeeResponse>();
}

/**
 * @summary Creates a digital employee.
 *
 * @description Creates a digital employee.
 *
 * @param request CreateDigitalEmployeeRequest
 * @return CreateDigitalEmployeeResponse
 */
CreateDigitalEmployeeResponse Client::createDigitalEmployee(const CreateDigitalEmployeeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createDigitalEmployeeWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a skill for a digital employee.
 *
 * @description Creates a new skill for a specified digital employee.
 *
 * @param request CreateDigitalEmployeeSkillRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDigitalEmployeeSkillResponse
 */
CreateDigitalEmployeeSkillResponse Client::createDigitalEmployeeSkillWithOptions(const string &name, const CreateDigitalEmployeeSkillRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasEnable()) {
    body["enable"] = request.getEnable();
  }

  if (!!request.hasFiles()) {
    body["files"] = request.getFiles();
  }

  if (!!request.hasRemark()) {
    body["remark"] = request.getRemark();
  }

  if (!!request.hasSkillName()) {
    body["skillName"] = request.getSkillName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateDigitalEmployeeSkill"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/skill")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDigitalEmployeeSkillResponse>();
}

/**
 * @summary Creates a skill for a digital employee.
 *
 * @description Creates a new skill for a specified digital employee.
 *
 * @param request CreateDigitalEmployeeSkillRequest
 * @return CreateDigitalEmployeeSkillResponse
 */
CreateDigitalEmployeeSkillResponse Client::createDigitalEmployeeSkill(const string &name, const CreateDigitalEmployeeSkillRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createDigitalEmployeeSkillWithOptions(name, request, headers, runtime);
}

/**
 * @summary Creates an MCP service.
 *
 * @description Creates an MCP service.
 *
 * @param request CreateMcpServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateMcpServiceResponse
 */
CreateMcpServiceResponse Client::createMcpServiceWithOptions(const string &name, const CreateMcpServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConnection()) {
    body["connection"] = request.getConnection();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasEnable()) {
    body["enable"] = request.getEnable();
  }

  if (!!request.hasMcpServiceName()) {
    body["mcpServiceName"] = request.getMcpServiceName();
  }

  if (!!request.hasNetwork()) {
    body["network"] = request.getNetwork();
  }

  if (!!request.hasTools()) {
    body["tools"] = request.getTools();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateMcpService"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/mcpService")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateMcpServiceResponse>();
}

/**
 * @summary Creates an MCP service.
 *
 * @description Creates an MCP service.
 *
 * @param request CreateMcpServiceRequest
 * @return CreateMcpServiceResponse
 */
CreateMcpServiceResponse Client::createMcpService(const string &name, const CreateMcpServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createMcpServiceWithOptions(name, request, headers, runtime);
}

/**
 * @summary Creates a mission and its scheduling and notification configurations.
 *
 * @description Creates a mission under a specified digital employee. You can configure cron-based or event-triggered blueprint scheduling, runtime parameters, and notification channels.
 *
 * @param request CreateMissionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateMissionResponse
 */
CreateMissionResponse Client::createMissionWithOptions(const CreateMissionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBlueprint()) {
    body["blueprint"] = request.getBlueprint();
  }

  if (!!request.hasConfiguration()) {
    body["configuration"] = request.getConfiguration();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDigitalEmployeeName()) {
    body["digitalEmployeeName"] = request.getDigitalEmployeeName();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasEnabled()) {
    body["enabled"] = request.getEnabled();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasNotification()) {
    body["notification"] = request.getNotification();
  }

  if (!!request.hasNotificationPolicy()) {
    body["notificationPolicy"] = request.getNotificationPolicy();
  }

  if (!!request.hasVariables()) {
    body["variables"] = request.getVariables();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateMission"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/mission")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateMissionResponse>();
}

/**
 * @summary Creates a mission and its scheduling and notification configurations.
 *
 * @description Creates a mission under a specified digital employee. You can configure cron-based or event-triggered blueprint scheduling, runtime parameters, and notification channels.
 *
 * @param request CreateMissionRequest
 * @return CreateMissionResponse
 */
CreateMissionResponse Client::createMission(const CreateMissionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createMissionWithOptions(request, headers, runtime);
}

/**
 * @summary Creates an environment agent.
 *
 * @description Creates an environment agent (Satellite) under a specified digital worker and returns a token used to bind a machine.
 *
 * @param request CreateSatelliteRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSatelliteResponse
 */
CreateSatelliteResponse Client::createSatelliteWithOptions(const string &name, const CreateSatelliteRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasSatelliteName()) {
    body["satelliteName"] = request.getSatelliteName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateSatellite"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/satellites")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSatelliteResponse>();
}

/**
 * @summary Creates an environment agent.
 *
 * @description Creates an environment agent (Satellite) under a specified digital worker and returns a token used to bind a machine.
 *
 * @param request CreateSatelliteRequest
 * @return CreateSatelliteResponse
 */
CreateSatelliteResponse Client::createSatellite(const string &name, const CreateSatelliteRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createSatelliteWithOptions(name, request, headers, runtime);
}

/**
 * @summary Creates an environment agent extension.
 *
 * @description Creates an extension configuration, such as a private HTTP MCP server, and a tool execution policy under a specified environment agent.
 *
 * @param request CreateSatelliteExtensionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSatelliteExtensionResponse
 */
CreateSatelliteExtensionResponse Client::createSatelliteExtensionWithOptions(const string &name, const string &satelliteId, const CreateSatelliteExtensionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDefaultToolMode()) {
    body["defaultToolMode"] = request.getDefaultToolMode();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasEnabled()) {
    body["enabled"] = request.getEnabled();
  }

  if (!!request.hasExtensionName()) {
    body["extensionName"] = request.getExtensionName();
  }

  if (!!request.hasMcp()) {
    body["mcp"] = request.getMcp();
  }

  if (!!request.hasToolPolicies()) {
    body["toolPolicies"] = request.getToolPolicies();
  }

  if (!!request.hasType()) {
    body["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateSatelliteExtension"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/satellites/" , Darabonba::Encode::Encoder::percentEncode(satelliteId) , "/extensions")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSatelliteExtensionResponse>();
}

/**
 * @summary Creates an environment agent extension.
 *
 * @description Creates an extension configuration, such as a private HTTP MCP server, and a tool execution policy under a specified environment agent.
 *
 * @param request CreateSatelliteExtensionRequest
 * @return CreateSatelliteExtensionResponse
 */
CreateSatelliteExtensionResponse Client::createSatelliteExtension(const string &name, const string &satelliteId, const CreateSatelliteExtensionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createSatelliteExtensionWithOptions(name, satelliteId, request, headers, runtime);
}

/**
 * @summary Creates a thread.
 *
 * @description Creates a thread for a specified digital employee.
 *
 * @param request CreateThreadRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateThreadResponse
 */
CreateThreadResponse Client::createThreadWithOptions(const string &name, const CreateThreadRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAttributes()) {
    body["attributes"] = request.getAttributes();
  }

  if (!!request.hasTitle()) {
    body["title"] = request.getTitle();
  }

  if (!!request.hasVariables()) {
    body["variables"] = request.getVariables();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateThread"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/thread")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateThreadResponse>();
}

/**
 * @summary Creates a thread.
 *
 * @description Creates a thread for a specified digital employee.
 *
 * @param request CreateThreadRequest
 * @return CreateThreadResponse
 */
CreateThreadResponse Client::createThread(const string &name, const CreateThreadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createThreadWithOptions(name, request, headers, runtime);
}

/**
 * @summary Creates a ticket.
 *
 * @param request CreateTicketRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateTicketResponse
 */
CreateTicketResponse Client::createTicketWithOptions(const CreateTicketRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccessTokenExpirationTime()) {
    query["accessTokenExpirationTime"] = request.getAccessTokenExpirationTime();
  }

  if (!!request.hasExpirationTime()) {
    query["expirationTime"] = request.getExpirationTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateTicket"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/tickets")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateTicketResponse>();
}

/**
 * @summary Creates a ticket.
 *
 * @param request CreateTicketRequest
 * @return CreateTicketResponse
 */
CreateTicketResponse Client::createTicket(const CreateTicketRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createTicketWithOptions(request, headers, runtime);
}

/**
 * @summary Deletes a digital employee.
 *
 * @description Deletes a digital employee.
 *
 * @param request DeleteDigitalEmployeeRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDigitalEmployeeResponse
 */
DeleteDigitalEmployeeResponse Client::deleteDigitalEmployeeWithOptions(const string &name, const DeleteDigitalEmployeeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDigitalEmployee"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digital-employee/" , Darabonba::Encode::Encoder::percentEncode(name))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDigitalEmployeeResponse>();
}

/**
 * @summary Deletes a digital employee.
 *
 * @description Deletes a digital employee.
 *
 * @param request DeleteDigitalEmployeeRequest
 * @return DeleteDigitalEmployeeResponse
 */
DeleteDigitalEmployeeResponse Client::deleteDigitalEmployee(const string &name, const DeleteDigitalEmployeeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteDigitalEmployeeWithOptions(name, request, headers, runtime);
}

/**
 * @summary Deletes a skill from a digital employee.
 *
 * @description Deletes a skill from the specified digital employee.
 *
 * @param request DeleteDigitalEmployeeSkillRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDigitalEmployeeSkillResponse
 */
DeleteDigitalEmployeeSkillResponse Client::deleteDigitalEmployeeSkillWithOptions(const string &name, const string &skillName, const DeleteDigitalEmployeeSkillRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDigitalEmployeeSkill"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/skill/" , Darabonba::Encode::Encoder::percentEncode(skillName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDigitalEmployeeSkillResponse>();
}

/**
 * @summary Deletes a skill from a digital employee.
 *
 * @description Deletes a skill from the specified digital employee.
 *
 * @param request DeleteDigitalEmployeeSkillRequest
 * @return DeleteDigitalEmployeeSkillResponse
 */
DeleteDigitalEmployeeSkillResponse Client::deleteDigitalEmployeeSkill(const string &name, const string &skillName, const DeleteDigitalEmployeeSkillRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteDigitalEmployeeSkillWithOptions(name, skillName, request, headers, runtime);
}

/**
 * @summary Deletes a public schema reference from a digital employee UModel.
 *
 * @param request DeleteDigitalEmployeeUmodelCommonSchemaRefRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDigitalEmployeeUmodelCommonSchemaRefResponse
 */
DeleteDigitalEmployeeUmodelCommonSchemaRefResponse Client::deleteDigitalEmployeeUmodelCommonSchemaRefWithOptions(const string &name, const string &group, const DeleteDigitalEmployeeUmodelCommonSchemaRefRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDigitalEmployeeUmodelCommonSchemaRef"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/umodel/commonSchemaRefs/" , Darabonba::Encode::Encoder::percentEncode(group))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDigitalEmployeeUmodelCommonSchemaRefResponse>();
}

/**
 * @summary Deletes a public schema reference from a digital employee UModel.
 *
 * @param request DeleteDigitalEmployeeUmodelCommonSchemaRefRequest
 * @return DeleteDigitalEmployeeUmodelCommonSchemaRefResponse
 */
DeleteDigitalEmployeeUmodelCommonSchemaRefResponse Client::deleteDigitalEmployeeUmodelCommonSchemaRef(const string &name, const string &group, const DeleteDigitalEmployeeUmodelCommonSchemaRefRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteDigitalEmployeeUmodelCommonSchemaRefWithOptions(name, group, request, headers, runtime);
}

/**
 * @summary Deletes an MCP service.
 *
 * @param request DeleteMcpServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteMcpServiceResponse
 */
DeleteMcpServiceResponse Client::deleteMcpServiceWithOptions(const string &name, const string &mcpServiceName, const DeleteMcpServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteMcpService"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/mcpService/" , Darabonba::Encode::Encoder::percentEncode(mcpServiceName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteMcpServiceResponse>();
}

/**
 * @summary Deletes an MCP service.
 *
 * @param request DeleteMcpServiceRequest
 * @return DeleteMcpServiceResponse
 */
DeleteMcpServiceResponse Client::deleteMcpService(const string &name, const string &mcpServiceName, const DeleteMcpServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteMcpServiceWithOptions(name, mcpServiceName, request, headers, runtime);
}

/**
 * @summary Deletes a mission.
 *
 * @description Deletes the specified mission and its associated scheduling configurations.
 *
 * @param request DeleteMissionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteMissionResponse
 */
DeleteMissionResponse Client::deleteMissionWithOptions(const string &name, const DeleteMissionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteMission"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/mission/" , Darabonba::Encode::Encoder::percentEncode(name))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteMissionResponse>();
}

/**
 * @summary Deletes a mission.
 *
 * @description Deletes the specified mission and its associated scheduling configurations.
 *
 * @param request DeleteMissionRequest
 * @return DeleteMissionResponse
 */
DeleteMissionResponse Client::deleteMission(const string &name, const DeleteMissionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteMissionWithOptions(name, request, headers, runtime);
}

/**
 * @summary Deletes an environment agent.
 *
 * @description Deletes an environment agent under a specified digital employee, dissociates the bound machines, and clears the associated extension configurations.
 *
 * @param request DeleteSatelliteRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSatelliteResponse
 */
DeleteSatelliteResponse Client::deleteSatelliteWithOptions(const string &name, const string &satelliteId, const DeleteSatelliteRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteSatellite"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/satellites/" , Darabonba::Encode::Encoder::percentEncode(satelliteId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSatelliteResponse>();
}

/**
 * @summary Deletes an environment agent.
 *
 * @description Deletes an environment agent under a specified digital employee, dissociates the bound machines, and clears the associated extension configurations.
 *
 * @param request DeleteSatelliteRequest
 * @return DeleteSatelliteResponse
 */
DeleteSatelliteResponse Client::deleteSatellite(const string &name, const string &satelliteId, const DeleteSatelliteRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteSatelliteWithOptions(name, satelliteId, request, headers, runtime);
}

/**
 * @summary Deletes an environment agent extension.
 *
 * @description Deletes the extension configuration and tool policies under a specified environment agent.
 *
 * @param request DeleteSatelliteExtensionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSatelliteExtensionResponse
 */
DeleteSatelliteExtensionResponse Client::deleteSatelliteExtensionWithOptions(const string &name, const string &satelliteId, const string &extensionName, const DeleteSatelliteExtensionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteSatelliteExtension"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/satellites/" , Darabonba::Encode::Encoder::percentEncode(satelliteId) , "/extension/" , Darabonba::Encode::Encoder::percentEncode(extensionName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSatelliteExtensionResponse>();
}

/**
 * @summary Deletes an environment agent extension.
 *
 * @description Deletes the extension configuration and tool policies under a specified environment agent.
 *
 * @param request DeleteSatelliteExtensionRequest
 * @return DeleteSatelliteExtensionResponse
 */
DeleteSatelliteExtensionResponse Client::deleteSatelliteExtension(const string &name, const string &satelliteId, const string &extensionName, const DeleteSatelliteExtensionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteSatelliteExtensionWithOptions(name, satelliteId, extensionName, request, headers, runtime);
}

/**
 * @summary This operation deletes a thread.
 *
 * @description This operation deletes a specified thread.
 *
 * @param request DeleteThreadRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteThreadResponse
 */
DeleteThreadResponse Client::deleteThreadWithOptions(const string &name, const string &threadId, const DeleteThreadRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteThread"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/thread/" , Darabonba::Encode::Encoder::percentEncode(threadId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteThreadResponse>();
}

/**
 * @summary This operation deletes a thread.
 *
 * @description This operation deletes a specified thread.
 *
 * @param request DeleteThreadRequest
 * @return DeleteThreadResponse
 */
DeleteThreadResponse Client::deleteThread(const string &name, const string &threadId, const DeleteThreadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteThreadWithOptions(name, threadId, request, headers, runtime);
}

/**
 * @summary Retrieves the tool list from a remote MCP service.
 *
 * @description Retrieves the tool list from a remote MCP service.
 *
 * @param request FetchRemoteMcpToolsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return FetchRemoteMcpToolsResponse
 */
FetchRemoteMcpToolsResponse Client::fetchRemoteMcpToolsWithOptions(const FetchRemoteMcpToolsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConnection()) {
    body["connection"] = request.getConnection();
  }

  if (!!request.hasNetwork()) {
    body["network"] = request.getNetwork();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "FetchRemoteMcpTools"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/mcptools")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FetchRemoteMcpToolsResponse>();
}

/**
 * @summary Retrieves the tool list from a remote MCP service.
 *
 * @description Retrieves the tool list from a remote MCP service.
 *
 * @param request FetchRemoteMcpToolsRequest
 * @return FetchRemoteMcpToolsResponse
 */
FetchRemoteMcpToolsResponse Client::fetchRemoteMcpTools(const FetchRemoteMcpToolsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return fetchRemoteMcpToolsWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the tool catalog of the environment agent extension by using the connection configuration.
 *
 * @description Temporarily connects to a private MCP server and reads the available tool catalog by using the specified connection parameters before saving the configuration.
 *
 * @param request FetchSatelliteExtensionToolsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return FetchSatelliteExtensionToolsResponse
 */
FetchSatelliteExtensionToolsResponse Client::fetchSatelliteExtensionToolsWithOptions(const string &name, const string &satelliteId, const FetchSatelliteExtensionToolsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasMcp()) {
    body["mcp"] = request.getMcp();
  }

  if (!!request.hasType()) {
    body["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "FetchSatelliteExtensionTools"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/satellites/" , Darabonba::Encode::Encoder::percentEncode(satelliteId) , "/extensionTools")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FetchSatelliteExtensionToolsResponse>();
}

/**
 * @summary Retrieves the tool catalog of the environment agent extension by using the connection configuration.
 *
 * @description Temporarily connects to a private MCP server and reads the available tool catalog by using the specified connection parameters before saving the configuration.
 *
 * @param request FetchSatelliteExtensionToolsRequest
 * @return FetchSatelliteExtensionToolsResponse
 */
FetchSatelliteExtensionToolsResponse Client::fetchSatelliteExtensionTools(const string &name, const string &satelliteId, const FetchSatelliteExtensionToolsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return fetchSatelliteExtensionToolsWithOptions(name, satelliteId, request, headers, runtime);
}

/**
 * @summary Retrieves the content of an artifact.
 *
 * @description Retrieves the content of an artifact.
 *
 * @param request GetArtifactRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetArtifactResponse
 */
GetArtifactResponse Client::getArtifactWithOptions(const string &name, const GetArtifactRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasArtifactPath()) {
    query["artifactPath"] = request.getArtifactPath();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetArtifact"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/artifact")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "binary"}
  }).get<map<string, string>>());
  GetArtifactResponse res = GetArtifactResponse();
  json tmp = callApi(params, req, runtime);
  if (!!tmp.contains("body")) {
    shared_ptr<Darabonba::IStream> respBody = Darabonba::Stream::toReadable(tmp.value("body", Darabonba::Json()));
    res.setBody(respBody);
  }

  if (!!tmp.contains("headers")) {
    json respHeaders = json(tmp.value("headers", Darabonba::Json()));
    res.setHeaders(Utils::Utils::stringifyMapValue(respHeaders));
  }

  if (!!tmp.contains("statusCode")) {
    int32_t statusCode = Darabonba::Convert::integerVal(tmp.value("statusCode", Darabonba::Json()));
    res.setStatusCode(statusCode);
  }

  return res;
}

/**
 * @summary Retrieves the content of an artifact.
 *
 * @description Retrieves the content of an artifact.
 *
 * @param request GetArtifactRequest
 * @return GetArtifactResponse
 */
GetArtifactResponse Client::getArtifact(const string &name, const GetArtifactRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getArtifactWithOptions(name, request, headers, runtime);
}

/**
 * @summary Retrieves the download URL for an artifact.
 *
 * @description Retrieves the download URL for artifact content. This operation is suitable for large files.
 *
 * @param request GetArtifactDownloadUrlRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetArtifactDownloadUrlResponse
 */
GetArtifactDownloadUrlResponse Client::getArtifactDownloadUrlWithOptions(const string &name, const GetArtifactDownloadUrlRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasArtifactPath()) {
    query["artifactPath"] = request.getArtifactPath();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetArtifactDownloadUrl"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/artifacts/downloadUrl")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetArtifactDownloadUrlResponse>();
}

/**
 * @summary Retrieves the download URL for an artifact.
 *
 * @description Retrieves the download URL for artifact content. This operation is suitable for large files.
 *
 * @param request GetArtifactDownloadUrlRequest
 * @return GetArtifactDownloadUrlResponse
 */
GetArtifactDownloadUrlResponse Client::getArtifactDownloadUrl(const string &name, const GetArtifactDownloadUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getArtifactDownloadUrlWithOptions(name, request, headers, runtime);
}

/**
 * @summary Retrieves a digital employee.
 *
 * @description Retrieves a digital employee.
 *
 * @param request GetDigitalEmployeeRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDigitalEmployeeResponse
 */
GetDigitalEmployeeResponse Client::getDigitalEmployeeWithOptions(const string &name, const GetDigitalEmployeeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDigitalEmployee"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digital-employee/" , Darabonba::Encode::Encoder::percentEncode(name))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDigitalEmployeeResponse>();
}

/**
 * @summary Retrieves a digital employee.
 *
 * @description Retrieves a digital employee.
 *
 * @param request GetDigitalEmployeeRequest
 * @return GetDigitalEmployeeResponse
 */
GetDigitalEmployeeResponse Client::getDigitalEmployee(const string &name, const GetDigitalEmployeeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getDigitalEmployeeWithOptions(name, request, headers, runtime);
}

/**
 * @summary Queries the entity data of a digital human.
 *
 * @description Queries the entity data of a digital human.
 *
 * @param request GetDigitalEmployeeEntityDataRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDigitalEmployeeEntityDataResponse
 */
GetDigitalEmployeeEntityDataResponse Client::getDigitalEmployeeEntityDataWithOptions(const string &name, const GetDigitalEmployeeEntityDataRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasFrom()) {
    body["from"] = request.getFrom();
  }

  if (!!request.hasQuery()) {
    body["query"] = request.getQuery();
  }

  if (!!request.hasTo()) {
    body["to"] = request.getTo();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetDigitalEmployeeEntityData"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/entities/query")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDigitalEmployeeEntityDataResponse>();
}

/**
 * @summary Queries the entity data of a digital human.
 *
 * @description Queries the entity data of a digital human.
 *
 * @param request GetDigitalEmployeeEntityDataRequest
 * @return GetDigitalEmployeeEntityDataResponse
 */
GetDigitalEmployeeEntityDataResponse Client::getDigitalEmployeeEntityData(const string &name, const GetDigitalEmployeeEntityDataRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getDigitalEmployeeEntityDataWithOptions(name, request, headers, runtime);
}

/**
 * @summary Retrieves the details of a skill.
 *
 * @description Retrieves the details of a skill.
 *
 * @param request GetDigitalEmployeeSkillRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDigitalEmployeeSkillResponse
 */
GetDigitalEmployeeSkillResponse Client::getDigitalEmployeeSkillWithOptions(const string &name, const string &skillName, const GetDigitalEmployeeSkillRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "GetDigitalEmployeeSkill"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/skill/" , Darabonba::Encode::Encoder::percentEncode(skillName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDigitalEmployeeSkillResponse>();
}

/**
 * @summary Retrieves the details of a skill.
 *
 * @description Retrieves the details of a skill.
 *
 * @param request GetDigitalEmployeeSkillRequest
 * @return GetDigitalEmployeeSkillResponse
 */
GetDigitalEmployeeSkillResponse Client::getDigitalEmployeeSkill(const string &name, const string &skillName, const GetDigitalEmployeeSkillRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getDigitalEmployeeSkillWithOptions(name, skillName, request, headers, runtime);
}

/**
 * @summary Queries the UModel of a digital employee.
 *
 * @param request GetDigitalEmployeeUmodelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDigitalEmployeeUmodelResponse
 */
GetDigitalEmployeeUmodelResponse Client::getDigitalEmployeeUmodelWithOptions(const string &name, const GetDigitalEmployeeUmodelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDigitalEmployeeUmodel"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/umodel")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDigitalEmployeeUmodelResponse>();
}

/**
 * @summary Queries the UModel of a digital employee.
 *
 * @param request GetDigitalEmployeeUmodelRequest
 * @return GetDigitalEmployeeUmodelResponse
 */
GetDigitalEmployeeUmodelResponse Client::getDigitalEmployeeUmodel(const string &name, const GetDigitalEmployeeUmodelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getDigitalEmployeeUmodelWithOptions(name, request, headers, runtime);
}

/**
 * @summary Queries an MCP service.
 *
 * @description Queries the configuration of an MCP service.
 *
 * @param request GetMcpServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMcpServiceResponse
 */
GetMcpServiceResponse Client::getMcpServiceWithOptions(const string &name, const string &mcpServiceName, const GetMcpServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMcpService"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/mcpService/" , Darabonba::Encode::Encoder::percentEncode(mcpServiceName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMcpServiceResponse>();
}

/**
 * @summary Queries an MCP service.
 *
 * @description Queries the configuration of an MCP service.
 *
 * @param request GetMcpServiceRequest
 * @return GetMcpServiceResponse
 */
GetMcpServiceResponse Client::getMcpService(const string &name, const string &mcpServiceName, const GetMcpServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMcpServiceWithOptions(name, mcpServiceName, request, headers, runtime);
}

/**
 * @summary Queries the full configuration of a specified mission.
 *
 * @description Queries the complete definition of a mission by its name, including the basic information, scheduling blueprint, runtime configuration, variables, and notification policies.
 *
 * @param request GetMissionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMissionResponse
 */
GetMissionResponse Client::getMissionWithOptions(const string &name, const GetMissionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMission"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/mission/" , Darabonba::Encode::Encoder::percentEncode(name))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMissionResponse>();
}

/**
 * @summary Queries the full configuration of a specified mission.
 *
 * @description Queries the complete definition of a mission by its name, including the basic information, scheduling blueprint, runtime configuration, variables, and notification policies.
 *
 * @param request GetMissionRequest
 * @return GetMissionResponse
 */
GetMissionResponse Client::getMission(const string &name, const GetMissionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMissionWithOptions(name, request, headers, runtime);
}

/**
 * @summary Queries the details of a specified environment agent.
 *
 * @description Queries the configuration information and binding token of an environment agent under a specified digital worker.
 *
 * @param request GetSatelliteRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSatelliteResponse
 */
GetSatelliteResponse Client::getSatelliteWithOptions(const string &name, const string &satelliteId, const GetSatelliteRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSatellite"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/satellites/" , Darabonba::Encode::Encoder::percentEncode(satelliteId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSatelliteResponse>();
}

/**
 * @summary Queries the details of a specified environment agent.
 *
 * @description Queries the configuration information and binding token of an environment agent under a specified digital worker.
 *
 * @param request GetSatelliteRequest
 * @return GetSatelliteResponse
 */
GetSatelliteResponse Client::getSatellite(const string &name, const string &satelliteId, const GetSatelliteRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getSatelliteWithOptions(name, satelliteId, request, headers, runtime);
}

/**
 * @summary Retrieves the details of an environment agent extension.
 *
 * @description Queries the configuration information, synchronization status, and runtime reported tool catalog of a specified environment agent extension.
 *
 * @param request GetSatelliteExtensionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSatelliteExtensionResponse
 */
GetSatelliteExtensionResponse Client::getSatelliteExtensionWithOptions(const string &name, const string &satelliteId, const string &extensionName, const GetSatelliteExtensionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSatelliteExtension"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/satellites/" , Darabonba::Encode::Encoder::percentEncode(satelliteId) , "/extension/" , Darabonba::Encode::Encoder::percentEncode(extensionName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSatelliteExtensionResponse>();
}

/**
 * @summary Retrieves the details of an environment agent extension.
 *
 * @description Queries the configuration information, synchronization status, and runtime reported tool catalog of a specified environment agent extension.
 *
 * @param request GetSatelliteExtensionRequest
 * @return GetSatelliteExtensionResponse
 */
GetSatelliteExtensionResponse Client::getSatelliteExtension(const string &name, const string &satelliteId, const string &extensionName, const GetSatelliteExtensionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getSatelliteExtensionWithOptions(name, satelliteId, extensionName, request, headers, runtime);
}

/**
 * @summary Retrieves a session.
 *
 * @description Retrieves a session.
 *
 * @param request GetThreadRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetThreadResponse
 */
GetThreadResponse Client::getThreadWithOptions(const string &name, const string &threadId, const GetThreadRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetThread"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/thread/" , Darabonba::Encode::Encoder::percentEncode(threadId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetThreadResponse>();
}

/**
 * @summary Retrieves a session.
 *
 * @description Retrieves a session.
 *
 * @param request GetThreadRequest
 * @return GetThreadResponse
 */
GetThreadResponse Client::getThread(const string &name, const string &threadId, const GetThreadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getThreadWithOptions(name, threadId, request, headers, runtime);
}

/**
 * @summary Retrieves session data.
 *
 * @description Retrieves session data.
 *
 * @param request GetThreadDataRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetThreadDataResponse
 */
GetThreadDataResponse Client::getThreadDataWithOptions(const string &name, const string &threadId, const GetThreadDataRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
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
    {"action" , "GetThreadData"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/thread/" , Darabonba::Encode::Encoder::percentEncode(threadId) , "/data")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetThreadDataResponse>();
}

/**
 * @summary Retrieves session data.
 *
 * @description Retrieves session data.
 *
 * @param request GetThreadDataRequest
 * @return GetThreadDataResponse
 */
GetThreadDataResponse Client::getThreadData(const string &name, const string &threadId, const GetThreadDataRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getThreadDataWithOptions(name, threadId, request, headers, runtime);
}

/**
 * @summary Lists the artifacts.
 *
 * @description Lists the artifacts.
 *
 * @param request ListArtifactsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListArtifactsResponse
 */
ListArtifactsResponse Client::listArtifactsWithOptions(const string &name, const ListArtifactsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasArtifactPath()) {
    query["artifactPath"] = request.getArtifactPath();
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
    {"action" , "ListArtifacts"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/artifacts")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListArtifactsResponse>();
}

/**
 * @summary Lists the artifacts.
 *
 * @description Lists the artifacts.
 *
 * @param request ListArtifactsRequest
 * @return ListArtifactsResponse
 */
ListArtifactsResponse Client::listArtifacts(const string &name, const ListArtifactsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listArtifactsWithOptions(name, request, headers, runtime);
}

/**
 * @summary Lists skill versions.
 *
 * @description Lists historical versions of a skill.
 *
 * @param request ListDigitalEmployeeSkillVersionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDigitalEmployeeSkillVersionsResponse
 */
ListDigitalEmployeeSkillVersionsResponse Client::listDigitalEmployeeSkillVersionsWithOptions(const string &name, const string &skillName, const ListDigitalEmployeeSkillVersionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDigitalEmployeeSkillVersions"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/skill/" , Darabonba::Encode::Encoder::percentEncode(skillName) , "/versions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDigitalEmployeeSkillVersionsResponse>();
}

/**
 * @summary Lists skill versions.
 *
 * @description Lists historical versions of a skill.
 *
 * @param request ListDigitalEmployeeSkillVersionsRequest
 * @return ListDigitalEmployeeSkillVersionsResponse
 */
ListDigitalEmployeeSkillVersionsResponse Client::listDigitalEmployeeSkillVersions(const string &name, const string &skillName, const ListDigitalEmployeeSkillVersionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listDigitalEmployeeSkillVersionsWithOptions(name, skillName, request, headers, runtime);
}

/**
 * @summary Lists skills.
 *
 * @description Lists skills.
 *
 * @param request ListDigitalEmployeeSkillsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDigitalEmployeeSkillsResponse
 */
ListDigitalEmployeeSkillsResponse Client::listDigitalEmployeeSkillsWithOptions(const string &name, const ListDigitalEmployeeSkillsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasSkillName()) {
    query["skillName"] = request.getSkillName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDigitalEmployeeSkills"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/skills")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDigitalEmployeeSkillsResponse>();
}

/**
 * @summary Lists skills.
 *
 * @description Lists skills.
 *
 * @param request ListDigitalEmployeeSkillsRequest
 * @return ListDigitalEmployeeSkillsResponse
 */
ListDigitalEmployeeSkillsResponse Client::listDigitalEmployeeSkills(const string &name, const ListDigitalEmployeeSkillsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listDigitalEmployeeSkillsWithOptions(name, request, headers, runtime);
}

/**
 * @summary Lists digital employees.
 *
 * @description Lists digital employees.
 *
 * @param tmpReq ListDigitalEmployeesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDigitalEmployeesResponse
 */
ListDigitalEmployeesResponse Client::listDigitalEmployeesWithOptions(const ListDigitalEmployeesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListDigitalEmployeesShrinkRequest request = ListDigitalEmployeesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTags()) {
    request.setTagsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTags(), "tags", "json"));
  }

  json query = {};
  if (!!request.hasChannel()) {
    query["channel"] = request.getChannel();
  }

  if (!!request.hasDisplayName()) {
    query["displayName"] = request.getDisplayName();
  }

  if (!!request.hasEmployeeType()) {
    query["employeeType"] = request.getEmployeeType();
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

  if (!!request.hasResourceGroupId()) {
    query["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTagsShrink()) {
    query["tags"] = request.getTagsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDigitalEmployees"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digital-employee")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDigitalEmployeesResponse>();
}

/**
 * @summary Lists digital employees.
 *
 * @description Lists digital employees.
 *
 * @param request ListDigitalEmployeesRequest
 * @return ListDigitalEmployeesResponse
 */
ListDigitalEmployeesResponse Client::listDigitalEmployees(const ListDigitalEmployeesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listDigitalEmployeesWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the list of MCP services.
 *
 * @description Queries the list of MCP services.
 *
 * @param request ListMcpServicesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMcpServicesResponse
 */
ListMcpServicesResponse Client::listMcpServicesWithOptions(const string &name, const ListMcpServicesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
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
    {"action" , "ListMcpServices"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/mcpServices")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMcpServicesResponse>();
}

/**
 * @summary Queries the list of MCP services.
 *
 * @description Queries the list of MCP services.
 *
 * @param request ListMcpServicesRequest
 * @return ListMcpServicesResponse
 */
ListMcpServicesResponse Client::listMcpServices(const string &name, const ListMcpServicesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMcpServicesWithOptions(name, request, headers, runtime);
}

/**
 * @summary Lists missions.
 *
 * @description Performs a paged query to list missions under the current account. Supports paging and filtering by digital employee name.
 *
 * @param request ListMissionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMissionsResponse
 */
ListMissionsResponse Client::listMissionsWithOptions(const ListMissionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDigitalEmployeeName()) {
    query["digitalEmployeeName"] = request.getDigitalEmployeeName();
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
    {"action" , "ListMissions"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/missions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMissionsResponse>();
}

/**
 * @summary Lists missions.
 *
 * @description Performs a paged query to list missions under the current account. Supports paging and filtering by digital employee name.
 *
 * @param request ListMissionsRequest
 * @return ListMissionsResponse
 */
ListMissionsResponse Client::listMissions(const ListMissionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMissionsWithOptions(request, headers, runtime);
}

/**
 * @summary Lists all extensions under the environment agent.
 *
 * @description Queries the configurations, synchronization progress, and running statuses of all extensions under a specified environment agent.
 *
 * @param request ListSatelliteExtensionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSatelliteExtensionsResponse
 */
ListSatelliteExtensionsResponse Client::listSatelliteExtensionsWithOptions(const string &name, const string &satelliteId, const ListSatelliteExtensionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSatelliteExtensions"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/satellites/" , Darabonba::Encode::Encoder::percentEncode(satelliteId) , "/extensions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSatelliteExtensionsResponse>();
}

/**
 * @summary Lists all extensions under the environment agent.
 *
 * @description Queries the configurations, synchronization progress, and running statuses of all extensions under a specified environment agent.
 *
 * @param request ListSatelliteExtensionsRequest
 * @return ListSatelliteExtensionsResponse
 */
ListSatelliteExtensionsResponse Client::listSatelliteExtensions(const string &name, const string &satelliteId, const ListSatelliteExtensionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listSatelliteExtensionsWithOptions(name, satelliteId, request, headers, runtime);
}

/**
 * @summary Lists the machines bound to an environment agent.
 *
 * @description Queries the information, capabilities, and online status of the machines bound to a specified environment agent.
 *
 * @param request ListSatelliteMachinesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSatelliteMachinesResponse
 */
ListSatelliteMachinesResponse Client::listSatelliteMachinesWithOptions(const string &name, const string &satelliteId, const ListSatelliteMachinesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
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
    {"action" , "ListSatelliteMachines"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/satellites/" , Darabonba::Encode::Encoder::percentEncode(satelliteId) , "/machines")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSatelliteMachinesResponse>();
}

/**
 * @summary Lists the machines bound to an environment agent.
 *
 * @description Queries the information, capabilities, and online status of the machines bound to a specified environment agent.
 *
 * @param request ListSatelliteMachinesRequest
 * @return ListSatelliteMachinesResponse
 */
ListSatelliteMachinesResponse Client::listSatelliteMachines(const string &name, const string &satelliteId, const ListSatelliteMachinesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listSatelliteMachinesWithOptions(name, satelliteId, request, headers, runtime);
}

/**
 * @summary Lists the satellites of a digital employee.
 *
 * @description Performs a paged query to list the satellites for a specified digital employee. The list response does not return bound tokens.
 *
 * @param request ListSatellitesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSatellitesResponse
 */
ListSatellitesResponse Client::listSatellitesWithOptions(const string &name, const ListSatellitesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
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
    {"action" , "ListSatellites"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/satellites")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSatellitesResponse>();
}

/**
 * @summary Lists the satellites of a digital employee.
 *
 * @description Performs a paged query to list the satellites for a specified digital employee. The list response does not return bound tokens.
 *
 * @param request ListSatellitesRequest
 * @return ListSatellitesResponse
 */
ListSatellitesResponse Client::listSatellites(const string &name, const ListSatellitesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listSatellitesWithOptions(name, request, headers, runtime);
}

/**
 * @summary Lists the tasks of a mission.
 *
 * @description Performs a paging query for tasks under a specified mission. Supports filtering by blueprint ID, task status, and trigger time range, and summarizes the number of tasks by status. Tasks are returned in descending order of trigger time.
 *
 * @param request ListTasksRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTasksResponse
 */
ListTasksResponse Client::listTasksWithOptions(const string &name, const ListTasksRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBlueprintId()) {
    query["blueprintId"] = request.getBlueprintId();
  }

  if (!!request.hasEndTime()) {
    query["endTime"] = request.getEndTime();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasStartTime()) {
    query["startTime"] = request.getStartTime();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTasks"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/mission/" , Darabonba::Encode::Encoder::percentEncode(name) , "/tasks")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTasksResponse>();
}

/**
 * @summary Lists the tasks of a mission.
 *
 * @description Performs a paging query for tasks under a specified mission. Supports filtering by blueprint ID, task status, and trigger time range, and summarizes the number of tasks by status. Tasks are returned in descending order of trigger time.
 *
 * @param request ListTasksRequest
 * @return ListTasksResponse
 */
ListTasksResponse Client::listTasks(const string &name, const ListTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listTasksWithOptions(name, request, headers, runtime);
}

/**
 * @summary Lists sessions.
 *
 * @description Lists sessions.
 *
 * @param tmpReq ListThreadsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListThreadsResponse
 */
ListThreadsResponse Client::listThreadsWithOptions(const string &name, const ListThreadsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListThreadsShrinkRequest request = ListThreadsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFilter()) {
    request.setFilterShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFilter(), "filter", "json"));
  }

  json query = {};
  if (!!request.hasFilterShrink()) {
    query["filter"] = request.getFilterShrink();
  }

  if (!!request.hasIncludeMission()) {
    query["includeMission"] = request.getIncludeMission();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  if (!!request.hasThreadId()) {
    query["threadId"] = request.getThreadId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListThreads"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/threads")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListThreadsResponse>();
}

/**
 * @summary Lists sessions.
 *
 * @description Lists sessions.
 *
 * @param request ListThreadsRequest
 * @return ListThreadsResponse
 */
ListThreadsResponse Client::listThreads(const string &name, const ListThreadsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listThreadsWithOptions(name, request, headers, runtime);
}

/**
 * @summary Triggers a recheck of the environment agent extension.
 *
 * @description Notifies the machine to immediately reconnect to the specified environment agent extension, refresh the tool catalog, and report the latest status.
 *
 * @param request RecheckSatelliteExtensionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RecheckSatelliteExtensionResponse
 */
RecheckSatelliteExtensionResponse Client::recheckSatelliteExtensionWithOptions(const string &name, const string &satelliteId, const string &extensionName, const RecheckSatelliteExtensionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RecheckSatelliteExtension"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/satellites/" , Darabonba::Encode::Encoder::percentEncode(satelliteId) , "/extension/" , Darabonba::Encode::Encoder::percentEncode(extensionName) , "/recheck")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RecheckSatelliteExtensionResponse>();
}

/**
 * @summary Triggers a recheck of the environment agent extension.
 *
 * @description Notifies the machine to immediately reconnect to the specified environment agent extension, refresh the tool catalog, and report the latest status.
 *
 * @param request RecheckSatelliteExtensionRequest
 * @return RecheckSatelliteExtensionResponse
 */
RecheckSatelliteExtensionResponse Client::recheckSatelliteExtension(const string &name, const string &satelliteId, const string &extensionName, const RecheckSatelliteExtensionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return recheckSatelliteExtensionWithOptions(name, satelliteId, extensionName, request, headers, runtime);
}

/**
 * @summary Runs a Mission blueprint.
 *
 * @description Immediately triggers a task execution for an enabled blueprint under the specified Mission and returns the generated session ID and task ID.
 *
 * @param request RunMissionTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RunMissionTaskResponse
 */
RunMissionTaskResponse Client::runMissionTaskWithOptions(const string &name, const string &blueprintId, const RunMissionTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RunMissionTask"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/mission/" , Darabonba::Encode::Encoder::percentEncode(name) , "/blueprint/" , Darabonba::Encode::Encoder::percentEncode(blueprintId) , "/run")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RunMissionTaskResponse>();
}

/**
 * @summary Runs a Mission blueprint.
 *
 * @description Immediately triggers a task execution for an enabled blueprint under the specified Mission and returns the generated session ID and task ID.
 *
 * @param request RunMissionTaskRequest
 * @return RunMissionTaskResponse
 */
RunMissionTaskResponse Client::runMissionTask(const string &name, const string &blueprintId, const RunMissionTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return runMissionTaskWithOptions(name, blueprintId, request, headers, runtime);
}

/**
 * @summary Dissociates a machine from an environment agent.
 *
 * @description Dissociates a specified machine from an environment agent.
 *
 * @param request UnbindSatelliteMachineRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UnbindSatelliteMachineResponse
 */
UnbindSatelliteMachineResponse Client::unbindSatelliteMachineWithOptions(const string &name, const string &satelliteId, const string &machineId, const UnbindSatelliteMachineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UnbindSatelliteMachine"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/satellites/" , Darabonba::Encode::Encoder::percentEncode(satelliteId) , "/machine/" , Darabonba::Encode::Encoder::percentEncode(machineId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UnbindSatelliteMachineResponse>();
}

/**
 * @summary Dissociates a machine from an environment agent.
 *
 * @description Dissociates a specified machine from an environment agent.
 *
 * @param request UnbindSatelliteMachineRequest
 * @return UnbindSatelliteMachineResponse
 */
UnbindSatelliteMachineResponse Client::unbindSatelliteMachine(const string &name, const string &satelliteId, const string &machineId, const UnbindSatelliteMachineRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return unbindSatelliteMachineWithOptions(name, satelliteId, machineId, request, headers, runtime);
}

/**
 * @summary Updates a digital employee.
 *
 * @description Updates a digital employee.
 *
 * @param request UpdateDigitalEmployeeRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDigitalEmployeeResponse
 */
UpdateDigitalEmployeeResponse Client::updateDigitalEmployeeWithOptions(const string &name, const UpdateDigitalEmployeeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAttributes()) {
    body["attributes"] = request.getAttributes();
  }

  if (!!request.hasDefaultRule()) {
    body["defaultRule"] = request.getDefaultRule();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasKnowledges()) {
    body["knowledges"] = request.getKnowledges();
  }

  if (!!request.hasRoleArn()) {
    body["roleArn"] = request.getRoleArn();
  }

  if (!!request.hasSandboxNetworkPolicy()) {
    body["sandboxNetworkPolicy"] = request.getSandboxNetworkPolicy();
  }

  if (!!request.hasToolPolicy()) {
    body["toolPolicy"] = request.getToolPolicy();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateDigitalEmployee"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digital-employee/" , Darabonba::Encode::Encoder::percentEncode(name))},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDigitalEmployeeResponse>();
}

/**
 * @summary Updates a digital employee.
 *
 * @description Updates a digital employee.
 *
 * @param request UpdateDigitalEmployeeRequest
 * @return UpdateDigitalEmployeeResponse
 */
UpdateDigitalEmployeeResponse Client::updateDigitalEmployee(const string &name, const UpdateDigitalEmployeeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateDigitalEmployeeWithOptions(name, request, headers, runtime);
}

/**
 * @summary Updates a skill for a digital employee.
 *
 * @description This operation updates a skill for a specified digital employee.
 *
 * @param request UpdateDigitalEmployeeSkillRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDigitalEmployeeSkillResponse
 */
UpdateDigitalEmployeeSkillResponse Client::updateDigitalEmployeeSkillWithOptions(const string &name, const string &skillName, const UpdateDigitalEmployeeSkillRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasEnable()) {
    body["enable"] = request.getEnable();
  }

  if (!!request.hasFiles()) {
    body["files"] = request.getFiles();
  }

  if (!!request.hasRemark()) {
    body["remark"] = request.getRemark();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateDigitalEmployeeSkill"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/skill/" , Darabonba::Encode::Encoder::percentEncode(skillName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDigitalEmployeeSkillResponse>();
}

/**
 * @summary Updates a skill for a digital employee.
 *
 * @description This operation updates a skill for a specified digital employee.
 *
 * @param request UpdateDigitalEmployeeSkillRequest
 * @return UpdateDigitalEmployeeSkillResponse
 */
UpdateDigitalEmployeeSkillResponse Client::updateDigitalEmployeeSkill(const string &name, const string &skillName, const UpdateDigitalEmployeeSkillRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateDigitalEmployeeSkillWithOptions(name, skillName, request, headers, runtime);
}

/**
 * @summary Updates the UModel of a digital human.
 *
 * @param request UpdateDigitalEmployeeUmodelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDigitalEmployeeUmodelResponse
 */
UpdateDigitalEmployeeUmodelResponse Client::updateDigitalEmployeeUmodelWithOptions(const string &name, const UpdateDigitalEmployeeUmodelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateDigitalEmployeeUmodel"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/umodel")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDigitalEmployeeUmodelResponse>();
}

/**
 * @summary Updates the UModel of a digital human.
 *
 * @param request UpdateDigitalEmployeeUmodelRequest
 * @return UpdateDigitalEmployeeUmodelResponse
 */
UpdateDigitalEmployeeUmodelResponse Client::updateDigitalEmployeeUmodel(const string &name, const UpdateDigitalEmployeeUmodelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateDigitalEmployeeUmodelWithOptions(name, request, headers, runtime);
}

/**
 * @summary Updates an MCP service.
 *
 * @description Updates the configuration of an MCP service.
 *
 * @param request UpdateMcpServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateMcpServiceResponse
 */
UpdateMcpServiceResponse Client::updateMcpServiceWithOptions(const string &name, const string &mcpServiceName, const UpdateMcpServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConnection()) {
    body["connection"] = request.getConnection();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasEnable()) {
    body["enable"] = request.getEnable();
  }

  if (!!request.hasNetwork()) {
    body["network"] = request.getNetwork();
  }

  if (!!request.hasTools()) {
    body["tools"] = request.getTools();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateMcpService"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/mcpService/" , Darabonba::Encode::Encoder::percentEncode(mcpServiceName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateMcpServiceResponse>();
}

/**
 * @summary Updates an MCP service.
 *
 * @description Updates the configuration of an MCP service.
 *
 * @param request UpdateMcpServiceRequest
 * @return UpdateMcpServiceResponse
 */
UpdateMcpServiceResponse Client::updateMcpService(const string &name, const string &mcpServiceName, const UpdateMcpServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateMcpServiceWithOptions(name, mcpServiceName, request, headers, runtime);
}

/**
 * @summary Updates the configuration of a specified mission.
 *
 * @description Updates the display name, description, enablement status, scheduling blueprint, runtime configuration, and notification configuration of a specified mission. Top-level configuration objects and subfields under configuration that are not provided retain their original values. The digitalEmployeeName and variables fields cannot be modified.
 *
 * @param request UpdateMissionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateMissionResponse
 */
UpdateMissionResponse Client::updateMissionWithOptions(const string &name, const UpdateMissionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBlueprint()) {
    body["blueprint"] = request.getBlueprint();
  }

  if (!!request.hasConfiguration()) {
    body["configuration"] = request.getConfiguration();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDigitalEmployeeName()) {
    body["digitalEmployeeName"] = request.getDigitalEmployeeName();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasEnabled()) {
    body["enabled"] = request.getEnabled();
  }

  if (!!request.hasNotification()) {
    body["notification"] = request.getNotification();
  }

  if (!!request.hasNotificationPolicy()) {
    body["notificationPolicy"] = request.getNotificationPolicy();
  }

  if (!!request.hasVariables()) {
    body["variables"] = request.getVariables();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateMission"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/mission/" , Darabonba::Encode::Encoder::percentEncode(name))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateMissionResponse>();
}

/**
 * @summary Updates the configuration of a specified mission.
 *
 * @description Updates the display name, description, enablement status, scheduling blueprint, runtime configuration, and notification configuration of a specified mission. Top-level configuration objects and subfields under configuration that are not provided retain their original values. The digitalEmployeeName and variables fields cannot be modified.
 *
 * @param request UpdateMissionRequest
 * @return UpdateMissionResponse
 */
UpdateMissionResponse Client::updateMission(const string &name, const UpdateMissionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateMissionWithOptions(name, request, headers, runtime);
}

/**
 * @summary Updates the name and description of an environment agent.
 *
 * @description Modifies the name or description of a specified environment agent. Fields that are not specified remain unchanged.
 *
 * @param request UpdateSatelliteRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateSatelliteResponse
 */
UpdateSatelliteResponse Client::updateSatelliteWithOptions(const string &name, const string &satelliteId, const UpdateSatelliteRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasSatelliteName()) {
    body["satelliteName"] = request.getSatelliteName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateSatellite"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/satellites/" , Darabonba::Encode::Encoder::percentEncode(satelliteId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateSatelliteResponse>();
}

/**
 * @summary Updates the name and description of an environment agent.
 *
 * @description Modifies the name or description of a specified environment agent. Fields that are not specified remain unchanged.
 *
 * @param request UpdateSatelliteRequest
 * @return UpdateSatelliteResponse
 */
UpdateSatelliteResponse Client::updateSatellite(const string &name, const string &satelliteId, const UpdateSatelliteRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateSatelliteWithOptions(name, satelliteId, request, headers, runtime);
}

/**
 * @summary Updates the entire configuration of a satellite extension.
 *
 * @description Replaces the entire configuration and tool policies of a specified satellite extension. Optional fields that are not provided are restored to their default values.
 *
 * @param request UpdateSatelliteExtensionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateSatelliteExtensionResponse
 */
UpdateSatelliteExtensionResponse Client::updateSatelliteExtensionWithOptions(const string &name, const string &satelliteId, const string &extensionName, const UpdateSatelliteExtensionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDefaultToolMode()) {
    body["defaultToolMode"] = request.getDefaultToolMode();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasEnabled()) {
    body["enabled"] = request.getEnabled();
  }

  if (!!request.hasExtensionName()) {
    body["extensionName"] = request.getExtensionName();
  }

  if (!!request.hasMcp()) {
    body["mcp"] = request.getMcp();
  }

  if (!!request.hasToolPolicies()) {
    body["toolPolicies"] = request.getToolPolicies();
  }

  if (!!request.hasType()) {
    body["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateSatelliteExtension"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/satellites/" , Darabonba::Encode::Encoder::percentEncode(satelliteId) , "/extension/" , Darabonba::Encode::Encoder::percentEncode(extensionName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateSatelliteExtensionResponse>();
}

/**
 * @summary Updates the entire configuration of a satellite extension.
 *
 * @description Replaces the entire configuration and tool policies of a specified satellite extension. Optional fields that are not provided are restored to their default values.
 *
 * @param request UpdateSatelliteExtensionRequest
 * @return UpdateSatelliteExtensionResponse
 */
UpdateSatelliteExtensionResponse Client::updateSatelliteExtension(const string &name, const string &satelliteId, const string &extensionName, const UpdateSatelliteExtensionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateSatelliteExtensionWithOptions(name, satelliteId, extensionName, request, headers, runtime);
}

/**
 * @summary Updates a session.
 *
 * @description Updates a session.
 *
 * @param request UpdateThreadRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateThreadResponse
 */
UpdateThreadResponse Client::updateThreadWithOptions(const string &name, const string &threadId, const UpdateThreadRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAttributes()) {
    body["attributes"] = request.getAttributes();
  }

  if (!!request.hasStatus()) {
    body["status"] = request.getStatus();
  }

  if (!!request.hasTitle()) {
    body["title"] = request.getTitle();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateThread"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/thread/" , Darabonba::Encode::Encoder::percentEncode(threadId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateThreadResponse>();
}

/**
 * @summary Updates a session.
 *
 * @description Updates a session.
 *
 * @param request UpdateThreadRequest
 * @return UpdateThreadResponse
 */
UpdateThreadResponse Client::updateThread(const string &name, const string &threadId, const UpdateThreadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateThreadWithOptions(name, threadId, request, headers, runtime);
}

/**
 * @summary Creates or updates a public schema reference for a digital employee UModel.
 *
 * @param request UpsertDigitalEmployeeUmodelCommonSchemaRefRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpsertDigitalEmployeeUmodelCommonSchemaRefResponse
 */
UpsertDigitalEmployeeUmodelCommonSchemaRefResponse Client::upsertDigitalEmployeeUmodelCommonSchemaRefWithOptions(const string &name, const string &group, const UpsertDigitalEmployeeUmodelCommonSchemaRefRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasVersion()) {
    body["version"] = request.getVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpsertDigitalEmployeeUmodelCommonSchemaRef"},
    {"version" , "2026-04-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/umodel/commonSchemaRefs/" , Darabonba::Encode::Encoder::percentEncode(group))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpsertDigitalEmployeeUmodelCommonSchemaRefResponse>();
}

/**
 * @summary Creates or updates a public schema reference for a digital employee UModel.
 *
 * @param request UpsertDigitalEmployeeUmodelCommonSchemaRefRequest
 * @return UpsertDigitalEmployeeUmodelCommonSchemaRefResponse
 */
UpsertDigitalEmployeeUmodelCommonSchemaRefResponse Client::upsertDigitalEmployeeUmodelCommonSchemaRef(const string &name, const string &group, const UpsertDigitalEmployeeUmodelCommonSchemaRefRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return upsertDigitalEmployeeUmodelCommonSchemaRefWithOptions(name, group, request, headers, runtime);
}
} // namespace AlibabaCloud
} // namespace STAROps20260428