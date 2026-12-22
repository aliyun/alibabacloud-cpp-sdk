#include <darabonba/Core.hpp>
#include <alibabacloud/Eventbridge20200401.hpp>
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
using namespace AlibabaCloud::Eventbridge20200401::Models;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{

AlibabaCloud::Eventbridge20200401::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "eventbridge";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  this->_endpointMap = json({
    {"cn-wulanchabu" , "eventbridge-console.cn-wulanchabu.aliyuncs.com"},
    {"cn-beijing" , "eventbridge-console.cn-beijing.aliyuncs.com"},
    {"cn-qingdao" , "eventbridge-console.cn-qingdao.aliyuncs.com"},
    {"cn-shanghai" , "eventbridge-console.cn-shanghai.aliyuncs.com"},
    {"cn-hongkong" , "eventbridge-console.cn-hongkong.aliyuncs.com"},
    {"cn-heyuan" , "eventbridge-console.cn-heyuan.aliyuncs.com"},
    {"cn-zhangjiakou" , "eventbridge-console.cn-zhangjiakou.aliyuncs.com"},
    {"cn-shenzhen" , "eventbridge-console.cn-shenzhen.aliyuncs.com"},
    {"ap-northeast-2" , "eventbridge-console.ap-northeast-2.aliyuncs.com"},
    {"ap-northeast-1" , "eventbridge-console.ap-northeast-1.aliyuncs.com"},
    {"cn-chengdu" , "eventbridge-console.cn-chengdu.aliyuncs.com"},
    {"cn-guangzhou" , "eventbridge-console.cn-guangzhou.aliyuncs.com"},
    {"ap-southeast-1" , "eventbridge-console.ap-southeast-1.aliyuncs.com"},
    {"ap-southeast-3" , "eventbridge-console.ap-southeast-3.aliyuncs.com"},
    {"cn-huhehaote" , "eventbridge-console.cn-huhehaote.aliyuncs.com"},
    {"ap-southeast-5" , "eventbridge-console.ap-southeast-5.aliyuncs.com"},
    {"ap-southeast-6" , "eventbridge-console.ap-southeast-6.aliyuncs.com"},
    {"ap-southeast-7" , "eventbridge-console.ap-southeast-7.aliyuncs.com"},
    {"cn-hangzhou" , "eventbridge-console.cn-hangzhou.aliyuncs.com"},
    {"us-east-1" , "eventbridge-console.us-east-1.aliyuncs.com"},
    {"eu-west-1" , "eventbridge-console.eu-west-1.aliyuncs.com"},
    {"us-west-1" , "eventbridge-console.us-west-1.aliyuncs.com"},
    {"eu-central-1" , "eventbridge-console.eu-central-1.aliyuncs.com"},
    {"cn-shenzhen-finance-1" , "eventbridge-console.cn-shenzhen-finance-1.aliyuncs.com"},
    {"cn-beijing-finance-1" , "eventbridge-console.cn-beijing-finance-1.aliyuncs.com"},
    {"cn-shanghai-finance-1" , "eventbridge-console.cn-shanghai-finance-1.aliyuncs.com"}
  }).get<map<string, string>>();
  checkConfig(config);
  this->_endpoint = getEndpoint("eventbridge", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Performs a natural language query.
 *
 * @param request AskLumaRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AskLumaResponse
 */
AskLumaResponse Client::askLumaWithOptions(const AskLumaRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentName()) {
    body["AgentName"] = request.getAgentName();
  }

  if (!!request.hasConversationId()) {
    body["ConversationId"] = request.getConversationId();
  }

  if (!!request.hasMaxRows()) {
    body["MaxRows"] = request.getMaxRows();
  }

  if (!!request.hasQuestion()) {
    body["Question"] = request.getQuestion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "AskLuma"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AskLumaResponse>();
}

/**
 * @summary Performs a natural language query.
 *
 * @param request AskLumaRequest
 * @return AskLumaResponse
 */
AskLumaResponse Client::askLuma(const AskLumaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return askLumaWithOptions(request, runtime);
}

/**
 * @summary Checks whether the account has service-linked role authorization.
 *
 * @description Checks whether a service-linked role exists based on the name of the service-linked role.
 *
 * @param request CheckServiceLinkedRoleForProductRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckServiceLinkedRoleForProductResponse
 */
CheckServiceLinkedRoleForProductResponse Client::checkServiceLinkedRoleForProductWithOptions(const CheckServiceLinkedRoleForProductRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasProductName()) {
    query["ProductName"] = request.getProductName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CheckServiceLinkedRoleForProduct"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckServiceLinkedRoleForProductResponse>();
}

/**
 * @summary Checks whether the account has service-linked role authorization.
 *
 * @description Checks whether a service-linked role exists based on the name of the service-linked role.
 *
 * @param request CheckServiceLinkedRoleForProductRequest
 * @return CheckServiceLinkedRoleForProductResponse
 */
CheckServiceLinkedRoleForProductResponse Client::checkServiceLinkedRoleForProduct(const CheckServiceLinkedRoleForProductRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkServiceLinkedRoleForProductWithOptions(request, runtime);
}

/**
 * @summary Creates a custom agent.
 *
 * @param tmpReq CreateAgentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAgentResponse
 */
CreateAgentResponse Client::createAgentWithOptions(const CreateAgentRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateAgentShrinkRequest request = CreateAgentShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasMetadata()) {
    request.setMetadataShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getMetadata(), "Metadata", "json"));
  }

  json body = {};
  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasMetadataShrink()) {
    body["Metadata"] = request.getMetadataShrink();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  if (!!request.hasPrompt()) {
    body["Prompt"] = request.getPrompt();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateAgent"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAgentResponse>();
}

/**
 * @summary Creates a custom agent.
 *
 * @param request CreateAgentRequest
 * @return CreateAgentResponse
 */
CreateAgentResponse Client::createAgent(const CreateAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAgentWithOptions(request, runtime);
}

/**
 * @summary Creates API destination information.
 *
 * @description Creates API destination information.
 *
 * @param tmpReq CreateApiDestinationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateApiDestinationResponse
 */
CreateApiDestinationResponse Client::createApiDestinationWithOptions(const CreateApiDestinationRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateApiDestinationShrinkRequest request = CreateApiDestinationShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasHttpApiParameters()) {
    request.setHttpApiParametersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getHttpApiParameters(), "HttpApiParameters", "json"));
  }

  json query = {};
  if (!!request.hasApiDestinationName()) {
    query["ApiDestinationName"] = request.getApiDestinationName();
  }

  if (!!request.hasConnectionName()) {
    query["ConnectionName"] = request.getConnectionName();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasHttpApiParametersShrink()) {
    query["HttpApiParameters"] = request.getHttpApiParametersShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateApiDestination"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateApiDestinationResponse>();
}

/**
 * @summary Creates API destination information.
 *
 * @description Creates API destination information.
 *
 * @param request CreateApiDestinationRequest
 * @return CreateApiDestinationResponse
 */
CreateApiDestinationResponse Client::createApiDestination(const CreateApiDestinationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createApiDestinationWithOptions(request, runtime);
}

/**
 * @summary Creates a connection configuration.
 *
 * @description Creates a connection configuration.
 *
 * @param tmpReq CreateConnectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateConnectionResponse
 */
CreateConnectionResponse Client::createConnectionWithOptions(const CreateConnectionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateConnectionShrinkRequest request = CreateConnectionShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAuthParameters()) {
    request.setAuthParametersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAuthParameters(), "AuthParameters", "json"));
  }

  if (!!tmpReq.hasNetworkParameters()) {
    request.setNetworkParametersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getNetworkParameters(), "NetworkParameters", "json"));
  }

  if (!!tmpReq.hasParameters()) {
    request.setParametersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getParameters(), "Parameters", "json"));
  }

  json query = {};
  if (!!request.hasAuthParametersShrink()) {
    query["AuthParameters"] = request.getAuthParametersShrink();
  }

  if (!!request.hasConnectionName()) {
    query["ConnectionName"] = request.getConnectionName();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasNetworkParametersShrink()) {
    query["NetworkParameters"] = request.getNetworkParametersShrink();
  }

  if (!!request.hasParametersShrink()) {
    query["Parameters"] = request.getParametersShrink();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateConnection"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateConnectionResponse>();
}

/**
 * @summary Creates a connection configuration.
 *
 * @description Creates a connection configuration.
 *
 * @param request CreateConnectionRequest
 * @return CreateConnectionResponse
 */
CreateConnectionResponse Client::createConnection(const CreateConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createConnectionWithOptions(request, runtime);
}

/**
 * @summary Creates an event bus.
 *
 * @description Creates an event bus.
 *
 * @param request CreateEventBusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateEventBusResponse
 */
CreateEventBusResponse Client::createEventBusWithOptions(const CreateEventBusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasEventBusName()) {
    query["EventBusName"] = request.getEventBusName();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  json body = {};
  if (!!request.hasTags()) {
    body["Tags"] = request.getTags();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateEventBus"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateEventBusResponse>();
}

/**
 * @summary Creates an event bus.
 *
 * @description Creates an event bus.
 *
 * @param request CreateEventBusRequest
 * @return CreateEventBusResponse
 */
CreateEventBusResponse Client::createEventBus(const CreateEventBusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createEventBusWithOptions(request, runtime);
}

/**
 * @summary Creates an external event source.
 *
 * @description Creates an external event source.
 *
 * @param tmpReq CreateEventSourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateEventSourceResponse
 */
CreateEventSourceResponse Client::createEventSourceWithOptions(const CreateEventSourceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateEventSourceShrinkRequest request = CreateEventSourceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasExternalSourceConfig()) {
    request.setExternalSourceConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getExternalSourceConfig(), "ExternalSourceConfig", "json"));
  }

  if (!!tmpReq.hasSourceHttpEventParameters()) {
    request.setSourceHttpEventParametersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSourceHttpEventParameters(), "SourceHttpEventParameters", "json"));
  }

  if (!!tmpReq.hasSourceKafkaParameters()) {
    request.setSourceKafkaParametersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSourceKafkaParameters(), "SourceKafkaParameters", "json"));
  }

  if (!!tmpReq.hasSourceMNSParameters()) {
    request.setSourceMNSParametersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSourceMNSParameters(), "SourceMNSParameters", "json"));
  }

  if (!!tmpReq.hasSourceOSSEventParameters()) {
    request.setSourceOSSEventParametersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSourceOSSEventParameters(), "SourceOSSEventParameters", "json"));
  }

  if (!!tmpReq.hasSourceRabbitMQParameters()) {
    request.setSourceRabbitMQParametersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSourceRabbitMQParameters(), "SourceRabbitMQParameters", "json"));
  }

  if (!!tmpReq.hasSourceRocketMQParameters()) {
    request.setSourceRocketMQParametersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSourceRocketMQParameters(), "SourceRocketMQParameters", "json"));
  }

  if (!!tmpReq.hasSourceSLSParameters()) {
    request.setSourceSLSParametersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSourceSLSParameters(), "SourceSLSParameters", "json"));
  }

  if (!!tmpReq.hasSourceScheduledEventParameters()) {
    request.setSourceScheduledEventParametersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSourceScheduledEventParameters(), "SourceScheduledEventParameters", "json"));
  }

  json body = {};
  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasEventBusName()) {
    body["EventBusName"] = request.getEventBusName();
  }

  if (!!request.hasEventSourceName()) {
    body["EventSourceName"] = request.getEventSourceName();
  }

  if (!!request.hasExternalSourceConfigShrink()) {
    body["ExternalSourceConfig"] = request.getExternalSourceConfigShrink();
  }

  if (!!request.hasExternalSourceType()) {
    body["ExternalSourceType"] = request.getExternalSourceType();
  }

  if (!!request.hasLinkedExternalSource()) {
    body["LinkedExternalSource"] = request.getLinkedExternalSource();
  }

  if (!!request.hasSourceHttpEventParametersShrink()) {
    body["SourceHttpEventParameters"] = request.getSourceHttpEventParametersShrink();
  }

  if (!!request.hasSourceKafkaParametersShrink()) {
    body["SourceKafkaParameters"] = request.getSourceKafkaParametersShrink();
  }

  if (!!request.hasSourceMNSParametersShrink()) {
    body["SourceMNSParameters"] = request.getSourceMNSParametersShrink();
  }

  if (!!request.hasSourceOSSEventParametersShrink()) {
    body["SourceOSSEventParameters"] = request.getSourceOSSEventParametersShrink();
  }

  if (!!request.hasSourceRabbitMQParametersShrink()) {
    body["SourceRabbitMQParameters"] = request.getSourceRabbitMQParametersShrink();
  }

  if (!!request.hasSourceRocketMQParametersShrink()) {
    body["SourceRocketMQParameters"] = request.getSourceRocketMQParametersShrink();
  }

  if (!!request.hasSourceSLSParametersShrink()) {
    body["SourceSLSParameters"] = request.getSourceSLSParametersShrink();
  }

  if (!!request.hasSourceScheduledEventParametersShrink()) {
    body["SourceScheduledEventParameters"] = request.getSourceScheduledEventParametersShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateEventSource"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateEventSourceResponse>();
}

/**
 * @summary Creates an external event source.
 *
 * @description Creates an external event source.
 *
 * @param request CreateEventSourceRequest
 * @return CreateEventSourceResponse
 */
CreateEventSourceResponse Client::createEventSource(const CreateEventSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createEventSourceWithOptions(request, runtime);
}

/**
 * @summary Creates an event stream.
 *
 * @description Creates an event stream.
 *
 * @param tmpReq CreateEventStreamingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateEventStreamingResponse
 */
CreateEventStreamingResponse Client::createEventStreamingWithOptions(const CreateEventStreamingRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateEventStreamingShrinkRequest request = CreateEventStreamingShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasRunOptions()) {
    request.setRunOptionsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRunOptions(), "RunOptions", "json"));
  }

  if (!!tmpReq.hasSink()) {
    request.setSinkShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSink(), "Sink", "json"));
  }

  if (!!tmpReq.hasSource()) {
    request.setSourceShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSource(), "Source", "json"));
  }

  if (!!tmpReq.hasTransforms()) {
    request.setTransformsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTransforms(), "Transforms", "json"));
  }

  json query = {};
  if (!!request.hasEventStreamingName()) {
    query["EventStreamingName"] = request.getEventStreamingName();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  json body = {};
  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasFilterPattern()) {
    body["FilterPattern"] = request.getFilterPattern();
  }

  if (!!request.hasMetadata()) {
    body["Metadata"] = request.getMetadata();
  }

  if (!!request.hasRunOptionsShrink()) {
    body["RunOptions"] = request.getRunOptionsShrink();
  }

  if (!!request.hasSinkShrink()) {
    body["Sink"] = request.getSinkShrink();
  }

  if (!!request.hasSourceShrink()) {
    body["Source"] = request.getSourceShrink();
  }

  if (!!request.hasTags()) {
    body["Tags"] = request.getTags();
  }

  if (!!request.hasTransformsShrink()) {
    body["Transforms"] = request.getTransformsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateEventStreaming"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateEventStreamingResponse>();
}

/**
 * @summary Creates an event stream.
 *
 * @description Creates an event stream.
 *
 * @param request CreateEventStreamingRequest
 * @return CreateEventStreamingResponse
 */
CreateEventStreamingResponse Client::createEventStreaming(const CreateEventStreamingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createEventStreamingWithOptions(request, runtime);
}

/**
 * @summary Creates a knowledge base.
 *
 * @param tmpReq CreateKnowledgeBaseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateKnowledgeBaseResponse
 */
CreateKnowledgeBaseResponse Client::createKnowledgeBaseWithOptions(const CreateKnowledgeBaseRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateKnowledgeBaseShrinkRequest request = CreateKnowledgeBaseShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasChunkConfiguration()) {
    request.setChunkConfigurationShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getChunkConfiguration(), "ChunkConfiguration", "json"));
  }

  if (!!tmpReq.hasMetadataSchema()) {
    request.setMetadataSchemaShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getMetadataSchema(), "MetadataSchema", "json"));
  }

  if (!!tmpReq.hasSearchConfiguration()) {
    request.setSearchConfigurationShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSearchConfiguration(), "SearchConfiguration", "json"));
  }

  json query = {};
  if (!!request.hasCatalog()) {
    query["Catalog"] = request.getCatalog();
  }

  if (!!request.hasChunkConfigurationShrink()) {
    query["ChunkConfiguration"] = request.getChunkConfigurationShrink();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasEmbeddingDimension()) {
    query["EmbeddingDimension"] = request.getEmbeddingDimension();
  }

  if (!!request.hasEmbeddingModel()) {
    query["EmbeddingModel"] = request.getEmbeddingModel();
  }

  if (!!request.hasKnowledgeBaseName()) {
    query["KnowledgeBaseName"] = request.getKnowledgeBaseName();
  }

  if (!!request.hasMetadataSchemaShrink()) {
    query["MetadataSchema"] = request.getMetadataSchemaShrink();
  }

  if (!!request.hasNamespace()) {
    query["Namespace"] = request.getNamespace();
  }

  if (!!request.hasSearchConfigurationShrink()) {
    query["SearchConfiguration"] = request.getSearchConfigurationShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateKnowledgeBase"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateKnowledgeBaseResponse>();
}

/**
 * @summary Creates a knowledge base.
 *
 * @param request CreateKnowledgeBaseRequest
 * @return CreateKnowledgeBaseResponse
 */
CreateKnowledgeBaseResponse Client::createKnowledgeBase(const CreateKnowledgeBaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createKnowledgeBaseWithOptions(request, runtime);
}

/**
 * @summary Creates a namespace.
 *
 * @param request CreateNamespaceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateNamespaceResponse
 */
CreateNamespaceResponse Client::createNamespaceWithOptions(const CreateNamespaceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalog()) {
    query["Catalog"] = request.getCatalog();
  }

  if (!!request.hasComment()) {
    query["Comment"] = request.getComment();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  json body = {};
  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateNamespace"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateNamespaceResponse>();
}

/**
 * @summary Creates a namespace.
 *
 * @param request CreateNamespaceRequest
 * @return CreateNamespaceResponse
 */
CreateNamespaceResponse Client::createNamespace(const CreateNamespaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createNamespaceWithOptions(request, runtime);
}

/**
 * @summary Creates an event rule.
 *
 * @description Creates an event rule.
 *
 * @param tmpReq CreateRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateRuleResponse
 */
CreateRuleResponse Client::createRuleWithOptions(const CreateRuleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateRuleShrinkRequest request = CreateRuleShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasEventTargets()) {
    request.setEventTargetsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getEventTargets(), "EventTargets", "json"));
  }

  json query = {};
  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasEventBusName()) {
    query["EventBusName"] = request.getEventBusName();
  }

  if (!!request.hasEventTargetsShrink()) {
    query["EventTargets"] = request.getEventTargetsShrink();
  }

  if (!!request.hasFilterPattern()) {
    query["FilterPattern"] = request.getFilterPattern();
  }

  if (!!request.hasRuleName()) {
    query["RuleName"] = request.getRuleName();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateRule"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateRuleResponse>();
}

/**
 * @summary Creates an event rule.
 *
 * @description Creates an event rule.
 *
 * @param request CreateRuleRequest
 * @return CreateRuleResponse
 */
CreateRuleResponse Client::createRule(const CreateRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createRuleWithOptions(request, runtime);
}

/**
 * @summary Creates a service-linked role based on the service-linked role name associated with a product.
 *
 * @description Creates a service-linked role based on the service-linked role name associated with a product.
 *
 * @param request CreateServiceLinkedRoleForProductRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateServiceLinkedRoleForProductResponse
 */
CreateServiceLinkedRoleForProductResponse Client::createServiceLinkedRoleForProductWithOptions(const CreateServiceLinkedRoleForProductRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasProductName()) {
    query["ProductName"] = request.getProductName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateServiceLinkedRoleForProduct"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateServiceLinkedRoleForProductResponse>();
}

/**
 * @summary Creates a service-linked role based on the service-linked role name associated with a product.
 *
 * @description Creates a service-linked role based on the service-linked role name associated with a product.
 *
 * @param request CreateServiceLinkedRoleForProductRequest
 * @return CreateServiceLinkedRoleForProductResponse
 */
CreateServiceLinkedRoleForProductResponse Client::createServiceLinkedRoleForProduct(const CreateServiceLinkedRoleForProductRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createServiceLinkedRoleForProductWithOptions(request, runtime);
}

/**
 * @summary Creates a data catalog.
 *
 * @description Creates an event target under a specified rule.
 *
 * @param tmpReq CreateTableRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateTableResponse
 */
CreateTableResponse Client::createTableWithOptions(const CreateTableRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateTableShrinkRequest request = CreateTableShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasColumns()) {
    request.setColumnsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getColumns(), "Columns", "json"));
  }

  if (!!tmpReq.hasRetentionPolicy()) {
    request.setRetentionPolicyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRetentionPolicy(), "RetentionPolicy", "json"));
  }

  json query = {};
  if (!!request.hasCatalog()) {
    query["Catalog"] = request.getCatalog();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasColumnsShrink()) {
    query["Columns"] = request.getColumnsShrink();
  }

  if (!!request.hasComment()) {
    query["Comment"] = request.getComment();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasNamespace()) {
    query["Namespace"] = request.getNamespace();
  }

  if (!!request.hasRetentionPolicyShrink()) {
    query["RetentionPolicy"] = request.getRetentionPolicyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateTable"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateTableResponse>();
}

/**
 * @summary Creates a data catalog.
 *
 * @description Creates an event target under a specified rule.
 *
 * @param request CreateTableRequest
 * @return CreateTableResponse
 */
CreateTableResponse Client::createTable(const CreateTableRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createTableWithOptions(request, runtime);
}

/**
 * @summary Deletes a custom agent.
 *
 * @param request DeleteAgentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAgentResponse
 */
DeleteAgentResponse Client::deleteAgentWithOptions(const DeleteAgentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteAgent"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAgentResponse>();
}

/**
 * @summary Deletes a custom agent.
 *
 * @param request DeleteAgentRequest
 * @return DeleteAgentResponse
 */
DeleteAgentResponse Client::deleteAgent(const DeleteAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAgentWithOptions(request, runtime);
}

/**
 * @summary Deletes an API destination.
 *
 * @description Deletes a specified API destination.
 *
 * @param request DeleteApiDestinationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteApiDestinationResponse
 */
DeleteApiDestinationResponse Client::deleteApiDestinationWithOptions(const DeleteApiDestinationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasApiDestinationName()) {
    query["ApiDestinationName"] = request.getApiDestinationName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteApiDestination"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteApiDestinationResponse>();
}

/**
 * @summary Deletes an API destination.
 *
 * @description Deletes a specified API destination.
 *
 * @param request DeleteApiDestinationRequest
 * @return DeleteApiDestinationResponse
 */
DeleteApiDestinationResponse Client::deleteApiDestination(const DeleteApiDestinationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteApiDestinationWithOptions(request, runtime);
}

/**
 * @summary Deletes the specified connection configuration.
 *
 * @description Deletes the specified connection configuration.
 *
 * @param request DeleteConnectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteConnectionResponse
 */
DeleteConnectionResponse Client::deleteConnectionWithOptions(const DeleteConnectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConnectionName()) {
    query["ConnectionName"] = request.getConnectionName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteConnection"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteConnectionResponse>();
}

/**
 * @summary Deletes the specified connection configuration.
 *
 * @description Deletes the specified connection configuration.
 *
 * @param request DeleteConnectionRequest
 * @return DeleteConnectionResponse
 */
DeleteConnectionResponse Client::deleteConnection(const DeleteConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteConnectionWithOptions(request, runtime);
}

/**
 * @summary Deletes a data integration job.
 *
 * @param tmpReq DeleteEventAnalysisJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteEventAnalysisJobResponse
 */
DeleteEventAnalysisJobResponse Client::deleteEventAnalysisJobWithOptions(const DeleteEventAnalysisJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeleteEventAnalysisJobShrinkRequest request = DeleteEventAnalysisJobShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasSourceResource()) {
    request.setSourceResourceShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSourceResource(), "SourceResource", "json"));
  }

  json body = {};
  if (!!request.hasSourceResourceShrink()) {
    body["SourceResource"] = request.getSourceResourceShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteEventAnalysisJob"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteEventAnalysisJobResponse>();
}

/**
 * @summary Deletes a data integration job.
 *
 * @param request DeleteEventAnalysisJobRequest
 * @return DeleteEventAnalysisJobResponse
 */
DeleteEventAnalysisJobResponse Client::deleteEventAnalysisJob(const DeleteEventAnalysisJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteEventAnalysisJobWithOptions(request, runtime);
}

/**
 * @summary Deletes an event bus.
 *
 * @description Deletes an event bus.
 *
 * @param request DeleteEventBusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteEventBusResponse
 */
DeleteEventBusResponse Client::deleteEventBusWithOptions(const DeleteEventBusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEventBusName()) {
    query["EventBusName"] = request.getEventBusName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteEventBus"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteEventBusResponse>();
}

/**
 * @summary Deletes an event bus.
 *
 * @description Deletes an event bus.
 *
 * @param request DeleteEventBusRequest
 * @return DeleteEventBusResponse
 */
DeleteEventBusResponse Client::deleteEventBus(const DeleteEventBusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteEventBusWithOptions(request, runtime);
}

/**
 * @summary Deletes an EventHouse runtime.
 *
 * @param request DeleteEventHouseRuntimeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteEventHouseRuntimeResponse
 */
DeleteEventHouseRuntimeResponse Client::deleteEventHouseRuntimeWithOptions(const DeleteEventHouseRuntimeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteEventHouseRuntime"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteEventHouseRuntimeResponse>();
}

/**
 * @summary Deletes an EventHouse runtime.
 *
 * @param request DeleteEventHouseRuntimeRequest
 * @return DeleteEventHouseRuntimeResponse
 */
DeleteEventHouseRuntimeResponse Client::deleteEventHouseRuntime(const DeleteEventHouseRuntimeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteEventHouseRuntimeWithOptions(request, runtime);
}

/**
 * @summary Deletes an event source.
 *
 * @description Deletes an event source.
 *
 * @param request DeleteEventSourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteEventSourceResponse
 */
DeleteEventSourceResponse Client::deleteEventSourceWithOptions(const DeleteEventSourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEventBusName()) {
    body["EventBusName"] = request.getEventBusName();
  }

  if (!!request.hasEventSourceName()) {
    body["EventSourceName"] = request.getEventSourceName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteEventSource"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteEventSourceResponse>();
}

/**
 * @summary Deletes an event source.
 *
 * @description Deletes an event source.
 *
 * @param request DeleteEventSourceRequest
 * @return DeleteEventSourceResponse
 */
DeleteEventSourceResponse Client::deleteEventSource(const DeleteEventSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteEventSourceWithOptions(request, runtime);
}

/**
 * @summary Deletes an event stream.
 *
 * @description Deletes an event stream.
 *
 * @param request DeleteEventStreamingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteEventStreamingResponse
 */
DeleteEventStreamingResponse Client::deleteEventStreamingWithOptions(const DeleteEventStreamingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEventStreamingName()) {
    body["EventStreamingName"] = request.getEventStreamingName();
  }

  if (!!request.hasForce()) {
    body["Force"] = request.getForce();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteEventStreaming"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteEventStreamingResponse>();
}

/**
 * @summary Deletes an event stream.
 *
 * @description Deletes an event stream.
 *
 * @param request DeleteEventStreamingRequest
 * @return DeleteEventStreamingResponse
 */
DeleteEventStreamingResponse Client::deleteEventStreaming(const DeleteEventStreamingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteEventStreamingWithOptions(request, runtime);
}

/**
 * @summary Deletes a knowledge base.
 *
 * @param request DeleteKnowledgeBaseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteKnowledgeBaseResponse
 */
DeleteKnowledgeBaseResponse Client::deleteKnowledgeBaseWithOptions(const DeleteKnowledgeBaseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalog()) {
    query["Catalog"] = request.getCatalog();
  }

  if (!!request.hasKnowledgeBaseName()) {
    query["KnowledgeBaseName"] = request.getKnowledgeBaseName();
  }

  if (!!request.hasNamespace()) {
    query["Namespace"] = request.getNamespace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteKnowledgeBase"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteKnowledgeBaseResponse>();
}

/**
 * @summary Deletes a knowledge base.
 *
 * @param request DeleteKnowledgeBaseRequest
 * @return DeleteKnowledgeBaseResponse
 */
DeleteKnowledgeBaseResponse Client::deleteKnowledgeBase(const DeleteKnowledgeBaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteKnowledgeBaseWithOptions(request, runtime);
}

/**
 * @summary Deletes a namespace.
 *
 * @param request DeleteNamespaceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteNamespaceResponse
 */
DeleteNamespaceResponse Client::deleteNamespaceWithOptions(const DeleteNamespaceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalog()) {
    query["Catalog"] = request.getCatalog();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  json body = {};
  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DeleteNamespace"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteNamespaceResponse>();
}

/**
 * @summary Deletes a namespace.
 *
 * @param request DeleteNamespaceRequest
 * @return DeleteNamespaceResponse
 */
DeleteNamespaceResponse Client::deleteNamespace(const DeleteNamespaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteNamespaceWithOptions(request, runtime);
}

/**
 * @summary Deletes an event rule.
 *
 * @description Deletes an event rule.
 *
 * @param request DeleteRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteRuleResponse
 */
DeleteRuleResponse Client::deleteRuleWithOptions(const DeleteRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEventBusName()) {
    query["EventBusName"] = request.getEventBusName();
  }

  if (!!request.hasRuleName()) {
    query["RuleName"] = request.getRuleName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteRule"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteRuleResponse>();
}

/**
 * @summary Deletes an event rule.
 *
 * @description Deletes an event rule.
 *
 * @param request DeleteRuleRequest
 * @return DeleteRuleResponse
 */
DeleteRuleResponse Client::deleteRule(const DeleteRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteRuleWithOptions(request, runtime);
}

/**
 * @summary Delete table
 *
 * @param request DeleteTableRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteTableResponse
 */
DeleteTableResponse Client::deleteTableWithOptions(const DeleteTableRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalog()) {
    query["Catalog"] = request.getCatalog();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasNamespace()) {
    query["Namespace"] = request.getNamespace();
  }

  json body = {};
  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DeleteTable"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteTableResponse>();
}

/**
 * @summary Delete table
 *
 * @param request DeleteTableRequest
 * @return DeleteTableResponse
 */
DeleteTableResponse Client::deleteTable(const DeleteTableRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteTableWithOptions(request, runtime);
}

/**
 * @summary Deletes one or more event targets of an event rule.
 *
 * @description You can call this API operation to delete one or more event targets of an event rule.
 *
 * @param tmpReq DeleteTargetsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteTargetsResponse
 */
DeleteTargetsResponse Client::deleteTargetsWithOptions(const DeleteTargetsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeleteTargetsShrinkRequest request = DeleteTargetsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTargetIds()) {
    request.setTargetIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTargetIds(), "TargetIds", "json"));
  }

  json query = {};
  if (!!request.hasEventBusName()) {
    query["EventBusName"] = request.getEventBusName();
  }

  if (!!request.hasRuleName()) {
    query["RuleName"] = request.getRuleName();
  }

  if (!!request.hasTargetIdsShrink()) {
    query["TargetIds"] = request.getTargetIdsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteTargets"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteTargetsResponse>();
}

/**
 * @summary Deletes one or more event targets of an event rule.
 *
 * @description You can call this API operation to delete one or more event targets of an event rule.
 *
 * @param request DeleteTargetsRequest
 * @return DeleteTargetsResponse
 */
DeleteTargetsResponse Client::deleteTargets(const DeleteTargetsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteTargetsWithOptions(request, runtime);
}

/**
 * @summary Disables an event rule.
 *
 * @description You can call this API operation to disable an event rule.
 *
 * @param request DisableRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DisableRuleResponse
 */
DisableRuleResponse Client::disableRuleWithOptions(const DisableRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEventBusName()) {
    query["EventBusName"] = request.getEventBusName();
  }

  if (!!request.hasRuleName()) {
    query["RuleName"] = request.getRuleName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisableRule"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableRuleResponse>();
}

/**
 * @summary Disables an event rule.
 *
 * @description You can call this API operation to disable an event rule.
 *
 * @param request DisableRuleRequest
 * @return DisableRuleResponse
 */
DisableRuleResponse Client::disableRule(const DisableRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return disableRuleWithOptions(request, runtime);
}

/**
 * @summary Discovers the schema and simple data of an event source, such as MySQL.
 *
 * @description Discovers information about an event source.
 *
 * @param tmpReq DiscoverEventSourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DiscoverEventSourceResponse
 */
DiscoverEventSourceResponse Client::discoverEventSourceWithOptions(const DiscoverEventSourceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DiscoverEventSourceShrinkRequest request = DiscoverEventSourceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasSourceMySQLParameters()) {
    request.setSourceMySQLParametersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSourceMySQLParameters(), "SourceMySQLParameters", "json"));
  }

  json body = {};
  if (!!request.hasSourceMySQLParametersShrink()) {
    body["SourceMySQLParameters"] = request.getSourceMySQLParametersShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DiscoverEventSource"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DiscoverEventSourceResponse>();
}

/**
 * @summary Discovers the schema and simple data of an event source, such as MySQL.
 *
 * @description Discovers information about an event source.
 *
 * @param request DiscoverEventSourceRequest
 * @return DiscoverEventSourceResponse
 */
DiscoverEventSourceResponse Client::discoverEventSource(const DiscoverEventSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return discoverEventSourceWithOptions(request, runtime);
}

/**
 * @summary Enables an event rule.
 *
 * @description You can call this API operation to enable an event rule.
 *
 * @param request EnableRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnableRuleResponse
 */
EnableRuleResponse Client::enableRuleWithOptions(const EnableRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEventBusName()) {
    query["EventBusName"] = request.getEventBusName();
  }

  if (!!request.hasRuleName()) {
    query["RuleName"] = request.getRuleName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EnableRule"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableRuleResponse>();
}

/**
 * @summary Enables an event rule.
 *
 * @description You can call this API operation to enable an event rule.
 *
 * @param request EnableRuleRequest
 * @return EnableRuleResponse
 */
EnableRuleResponse Client::enableRule(const EnableRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return enableRuleWithOptions(request, runtime);
}

/**
 * @summary Queries events in the event analysis feature.
 *
 * @param tmpReq EventCenterQueryEventsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return EventCenterQueryEventsResponse
 */
EventCenterQueryEventsResponse Client::eventCenterQueryEventsWithOptions(const EventCenterQueryEventsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  EventCenterQueryEventsShrinkRequest request = EventCenterQueryEventsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "Body", "json"));
  }

  json query = {};
  if (!!request.hasBusName()) {
    query["BusName"] = request.getBusName();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["Body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "EventCenterQueryEvents"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EventCenterQueryEventsResponse>();
}

/**
 * @summary Queries events in the event analysis feature.
 *
 * @param request EventCenterQueryEventsRequest
 * @return EventCenterQueryEventsResponse
 */
EventCenterQueryEventsResponse Client::eventCenterQueryEvents(const EventCenterQueryEventsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return eventCenterQueryEventsWithOptions(request, runtime);
}

/**
 * @summary Initiates an agent data semantics generation task.
 *
 * @param request GenerateAgentDataSemanticsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GenerateAgentDataSemanticsResponse
 */
GenerateAgentDataSemanticsResponse Client::generateAgentDataSemanticsWithOptions(const GenerateAgentDataSemanticsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentName()) {
    body["AgentName"] = request.getAgentName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GenerateAgentDataSemantics"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GenerateAgentDataSemanticsResponse>();
}

/**
 * @summary Initiates an agent data semantics generation task.
 *
 * @param request GenerateAgentDataSemanticsRequest
 * @return GenerateAgentDataSemanticsResponse
 */
GenerateAgentDataSemanticsResponse Client::generateAgentDataSemantics(const GenerateAgentDataSemanticsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return generateAgentDataSemanticsWithOptions(request, runtime);
}

/**
 * @summary Retrieves Agent metadata.
 *
 * @param request GetAgentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgentResponse
 */
GetAgentResponse Client::getAgentWithOptions(const GetAgentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetAgent"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgentResponse>();
}

/**
 * @summary Retrieves Agent metadata.
 *
 * @param request GetAgentRequest
 * @return GetAgentResponse
 */
GetAgentResponse Client::getAgent(const GetAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAgentWithOptions(request, runtime);
}

/**
 * @summary Retrieves the currently effective data semantics of an agent.
 *
 * @param request GetAgentDataSemanticsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgentDataSemanticsResponse
 */
GetAgentDataSemanticsResponse Client::getAgentDataSemanticsWithOptions(const GetAgentDataSemanticsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentName()) {
    body["AgentName"] = request.getAgentName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetAgentDataSemantics"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgentDataSemanticsResponse>();
}

/**
 * @summary Retrieves the currently effective data semantics of an agent.
 *
 * @param request GetAgentDataSemanticsRequest
 * @return GetAgentDataSemanticsResponse
 */
GetAgentDataSemanticsResponse Client::getAgentDataSemantics(const GetAgentDataSemanticsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAgentDataSemanticsWithOptions(request, runtime);
}

/**
 * @summary Queries the information about an API destination.
 *
 * @description You can call this API operation to query the information about an API destination.
 *
 * @param request GetApiDestinationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetApiDestinationResponse
 */
GetApiDestinationResponse Client::getApiDestinationWithOptions(const GetApiDestinationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasApiDestinationName()) {
    query["ApiDestinationName"] = request.getApiDestinationName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetApiDestination"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetApiDestinationResponse>();
}

/**
 * @summary Queries the information about an API destination.
 *
 * @description You can call this API operation to query the information about an API destination.
 *
 * @param request GetApiDestinationRequest
 * @return GetApiDestinationResponse
 */
GetApiDestinationResponse Client::getApiDestination(const GetApiDestinationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getApiDestinationWithOptions(request, runtime);
}

/**
 * @summary Retrieves a data catalog.
 *
 * @param request GetCatalogRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCatalogResponse
 */
GetCatalogResponse Client::getCatalogWithOptions(const GetCatalogRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  json body = {};
  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetCatalog"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCatalogResponse>();
}

/**
 * @summary Retrieves a data catalog.
 *
 * @param request GetCatalogRequest
 * @return GetCatalogResponse
 */
GetCatalogResponse Client::getCatalog(const GetCatalogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getCatalogWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of a chunk.
 *
 * @param request GetChunkRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetChunkResponse
 */
GetChunkResponse Client::getChunkWithOptions(const GetChunkRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalog()) {
    query["Catalog"] = request.getCatalog();
  }

  if (!!request.hasChunkSeq()) {
    query["ChunkSeq"] = request.getChunkSeq();
  }

  if (!!request.hasDocumentId()) {
    query["DocumentId"] = request.getDocumentId();
  }

  if (!!request.hasKnowledgeBaseName()) {
    query["KnowledgeBaseName"] = request.getKnowledgeBaseName();
  }

  if (!!request.hasNamespace()) {
    query["Namespace"] = request.getNamespace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetChunk"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetChunkResponse>();
}

/**
 * @summary Retrieves the details of a chunk.
 *
 * @param request GetChunkRequest
 * @return GetChunkResponse
 */
GetChunkResponse Client::getChunk(const GetChunkRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getChunkWithOptions(request, runtime);
}

/**
 * @summary Queries the configuration of a single connection.
 *
 * @description Queries the configuration of a single connection.
 *
 * @param request GetConnectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetConnectionResponse
 */
GetConnectionResponse Client::getConnectionWithOptions(const GetConnectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConnectionName()) {
    query["ConnectionName"] = request.getConnectionName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetConnection"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetConnectionResponse>();
}

/**
 * @summary Queries the configuration of a single connection.
 *
 * @description Queries the configuration of a single connection.
 *
 * @param request GetConnectionRequest
 * @return GetConnectionResponse
 */
GetConnectionResponse Client::getConnection(const GetConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getConnectionWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a document.
 *
 * @param request GetDocumentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDocumentResponse
 */
GetDocumentResponse Client::getDocumentWithOptions(const GetDocumentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalog()) {
    query["Catalog"] = request.getCatalog();
  }

  if (!!request.hasDocumentId()) {
    query["DocumentId"] = request.getDocumentId();
  }

  if (!!request.hasKnowledgeBaseName()) {
    query["KnowledgeBaseName"] = request.getKnowledgeBaseName();
  }

  if (!!request.hasNamespace()) {
    query["Namespace"] = request.getNamespace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDocument"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDocumentResponse>();
}

/**
 * @summary Queries the details of a document.
 *
 * @param request GetDocumentRequest
 * @return GetDocumentResponse
 */
GetDocumentResponse Client::getDocument(const GetDocumentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getDocumentWithOptions(request, runtime);
}

/**
 * @summary Retrieves the download URL for a document.
 *
 * @param request GetDocumentDownloadUrlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDocumentDownloadUrlResponse
 */
GetDocumentDownloadUrlResponse Client::getDocumentDownloadUrlWithOptions(const GetDocumentDownloadUrlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalog()) {
    query["Catalog"] = request.getCatalog();
  }

  if (!!request.hasDocumentId()) {
    query["DocumentId"] = request.getDocumentId();
  }

  if (!!request.hasKnowledgeBaseName()) {
    query["KnowledgeBaseName"] = request.getKnowledgeBaseName();
  }

  if (!!request.hasNamespace()) {
    query["Namespace"] = request.getNamespace();
  }

  if (!!request.hasNetworkType()) {
    query["NetworkType"] = request.getNetworkType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDocumentDownloadUrl"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDocumentDownloadUrlResponse>();
}

/**
 * @summary Retrieves the download URL for a document.
 *
 * @param request GetDocumentDownloadUrlRequest
 * @return GetDocumentDownloadUrlResponse
 */
GetDocumentDownloadUrlResponse Client::getDocumentDownloadUrl(const GetDocumentDownloadUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getDocumentDownloadUrlWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of an event bus.
 *
 * @description Retrieves the details of an event bus.
 *
 * @param request GetEventBusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetEventBusResponse
 */
GetEventBusResponse Client::getEventBusWithOptions(const GetEventBusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEventBusName()) {
    query["EventBusName"] = request.getEventBusName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetEventBus"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetEventBusResponse>();
}

/**
 * @summary Retrieves the details of an event bus.
 *
 * @description Retrieves the details of an event bus.
 *
 * @param request GetEventBusRequest
 * @return GetEventBusResponse
 */
GetEventBusResponse Client::getEventBus(const GetEventBusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getEventBusWithOptions(request, runtime);
}

/**
 * @summary Queries the status and operation progress of an EventHouse runtime.
 *
 * @param request GetEventHouseRuntimeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetEventHouseRuntimeResponse
 */
GetEventHouseRuntimeResponse Client::getEventHouseRuntimeWithOptions(const GetEventHouseRuntimeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetEventHouseRuntime"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetEventHouseRuntimeResponse>();
}

/**
 * @summary Queries the status and operation progress of an EventHouse runtime.
 *
 * @param request GetEventHouseRuntimeRequest
 * @return GetEventHouseRuntimeResponse
 */
GetEventHouseRuntimeResponse Client::getEventHouseRuntime(const GetEventHouseRuntimeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getEventHouseRuntimeWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of an event stream.
 *
 * @description Retrieves the details of an event stream.
 *
 * @param request GetEventStreamingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetEventStreamingResponse
 */
GetEventStreamingResponse Client::getEventStreamingWithOptions(const GetEventStreamingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEventStreamingName()) {
    body["EventStreamingName"] = request.getEventStreamingName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetEventStreaming"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetEventStreamingResponse>();
}

/**
 * @summary Retrieves the details of an event stream.
 *
 * @description Retrieves the details of an event stream.
 *
 * @param request GetEventStreamingRequest
 * @return GetEventStreamingResponse
 */
GetEventStreamingResponse Client::getEventStreaming(const GetEventStreamingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getEventStreamingWithOptions(request, runtime);
}

/**
 * @summary Retrieves the generation progress of data semantics for an agent.
 *
 * @param request GetGenerateAgentDataSemanticsProgressRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetGenerateAgentDataSemanticsProgressResponse
 */
GetGenerateAgentDataSemanticsProgressResponse Client::getGenerateAgentDataSemanticsProgressWithOptions(const GetGenerateAgentDataSemanticsProgressRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentName()) {
    body["AgentName"] = request.getAgentName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetGenerateAgentDataSemanticsProgress"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetGenerateAgentDataSemanticsProgressResponse>();
}

/**
 * @summary Retrieves the generation progress of data semantics for an agent.
 *
 * @param request GetGenerateAgentDataSemanticsProgressRequest
 * @return GetGenerateAgentDataSemanticsProgressResponse
 */
GetGenerateAgentDataSemanticsProgressResponse Client::getGenerateAgentDataSemanticsProgress(const GetGenerateAgentDataSemanticsProgressRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getGenerateAgentDataSemanticsProgressWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a knowledge base.
 *
 * @param request GetKnowledgeBaseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetKnowledgeBaseResponse
 */
GetKnowledgeBaseResponse Client::getKnowledgeBaseWithOptions(const GetKnowledgeBaseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalog()) {
    query["Catalog"] = request.getCatalog();
  }

  if (!!request.hasKnowledgeBaseName()) {
    query["KnowledgeBaseName"] = request.getKnowledgeBaseName();
  }

  if (!!request.hasNamespace()) {
    query["Namespace"] = request.getNamespace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetKnowledgeBase"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetKnowledgeBaseResponse>();
}

/**
 * @summary Queries the details of a knowledge base.
 *
 * @param request GetKnowledgeBaseRequest
 * @return GetKnowledgeBaseResponse
 */
GetKnowledgeBaseResponse Client::getKnowledgeBase(const GetKnowledgeBaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getKnowledgeBaseWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of a specified data catalog bound to a Luma Agent. You can only query data catalogs that are already bound to the Agent. A ResourceNotFound error is returned for unbound catalogs.
 *
 * @description Retrieves the details of a specified data catalog bound to a Luma Agent. You can only query data catalogs that are already bound to the Agent. A ResourceNotFound error is returned for unbound catalogs.
 *
 * @param request GetLumaCatalogRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLumaCatalogResponse
 */
GetLumaCatalogResponse Client::getLumaCatalogWithOptions(const GetLumaCatalogRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentName()) {
    body["AgentName"] = request.getAgentName();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetLumaCatalog"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLumaCatalogResponse>();
}

/**
 * @summary Retrieves the details of a specified data catalog bound to a Luma Agent. You can only query data catalogs that are already bound to the Agent. A ResourceNotFound error is returned for unbound catalogs.
 *
 * @description Retrieves the details of a specified data catalog bound to a Luma Agent. You can only query data catalogs that are already bound to the Agent. A ResourceNotFound error is returned for unbound catalogs.
 *
 * @param request GetLumaCatalogRequest
 * @return GetLumaCatalogResponse
 */
GetLumaCatalogResponse Client::getLumaCatalog(const GetLumaCatalogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getLumaCatalogWithOptions(request, runtime);
}

/**
 * @summary Retrieves the full content of a specified text chunk from a knowledge base bound to a Luma Agent.
 *
 * @description Retrieves the full content of a specified text chunk from a knowledge base bound to a Luma Agent.
 *
 * @param request GetLumaChunkRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLumaChunkResponse
 */
GetLumaChunkResponse Client::getLumaChunkWithOptions(const GetLumaChunkRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentName()) {
    body["AgentName"] = request.getAgentName();
  }

  if (!!request.hasCatalog()) {
    body["Catalog"] = request.getCatalog();
  }

  if (!!request.hasChunkSeq()) {
    body["ChunkSeq"] = request.getChunkSeq();
  }

  if (!!request.hasDocumentId()) {
    body["DocumentId"] = request.getDocumentId();
  }

  if (!!request.hasKnowledgeBaseName()) {
    body["KnowledgeBaseName"] = request.getKnowledgeBaseName();
  }

  if (!!request.hasNamespace()) {
    body["Namespace"] = request.getNamespace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetLumaChunk"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLumaChunkResponse>();
}

/**
 * @summary Retrieves the full content of a specified text chunk from a knowledge base bound to a Luma Agent.
 *
 * @description Retrieves the full content of a specified text chunk from a knowledge base bound to a Luma Agent.
 *
 * @param request GetLumaChunkRequest
 * @return GetLumaChunkResponse
 */
GetLumaChunkResponse Client::getLumaChunk(const GetLumaChunkRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getLumaChunkWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of a specified document in the knowledge base bound to a Luma Agent.
 *
 * @description Retrieves the details of a specified document in the knowledge base bound to a Luma Agent.
 *
 * @param request GetLumaDocumentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLumaDocumentResponse
 */
GetLumaDocumentResponse Client::getLumaDocumentWithOptions(const GetLumaDocumentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentName()) {
    body["AgentName"] = request.getAgentName();
  }

  if (!!request.hasCatalog()) {
    body["Catalog"] = request.getCatalog();
  }

  if (!!request.hasDocumentId()) {
    body["DocumentId"] = request.getDocumentId();
  }

  if (!!request.hasKnowledgeBaseName()) {
    body["KnowledgeBaseName"] = request.getKnowledgeBaseName();
  }

  if (!!request.hasNamespace()) {
    body["Namespace"] = request.getNamespace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetLumaDocument"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLumaDocumentResponse>();
}

/**
 * @summary Retrieves the details of a specified document in the knowledge base bound to a Luma Agent.
 *
 * @description Retrieves the details of a specified document in the knowledge base bound to a Luma Agent.
 *
 * @param request GetLumaDocumentRequest
 * @return GetLumaDocumentResponse
 */
GetLumaDocumentResponse Client::getLumaDocument(const GetLumaDocumentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getLumaDocumentWithOptions(request, runtime);
}

/**
 * @summary Retrieves a temporary download URL for a specified document in the knowledge base bound to a Luma Agent. The URL is valid for one hour by default.
 *
 * @description Retrieves a temporary download URL for a specified document in the knowledge base bound to a Luma Agent. The URL is valid for one hour by default.
 *
 * @param request GetLumaDocumentDownloadUrlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLumaDocumentDownloadUrlResponse
 */
GetLumaDocumentDownloadUrlResponse Client::getLumaDocumentDownloadUrlWithOptions(const GetLumaDocumentDownloadUrlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentName()) {
    body["AgentName"] = request.getAgentName();
  }

  if (!!request.hasCatalog()) {
    body["Catalog"] = request.getCatalog();
  }

  if (!!request.hasDocumentId()) {
    body["DocumentId"] = request.getDocumentId();
  }

  if (!!request.hasKnowledgeBaseName()) {
    body["KnowledgeBaseName"] = request.getKnowledgeBaseName();
  }

  if (!!request.hasNamespace()) {
    body["Namespace"] = request.getNamespace();
  }

  if (!!request.hasNetworkType()) {
    body["NetworkType"] = request.getNetworkType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetLumaDocumentDownloadUrl"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLumaDocumentDownloadUrlResponse>();
}

/**
 * @summary Retrieves a temporary download URL for a specified document in the knowledge base bound to a Luma Agent. The URL is valid for one hour by default.
 *
 * @description Retrieves a temporary download URL for a specified document in the knowledge base bound to a Luma Agent. The URL is valid for one hour by default.
 *
 * @param request GetLumaDocumentDownloadUrlRequest
 * @return GetLumaDocumentDownloadUrlResponse
 */
GetLumaDocumentDownloadUrlResponse Client::getLumaDocumentDownloadUrl(const GetLumaDocumentDownloadUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getLumaDocumentDownloadUrlWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of a specified knowledge base bound to a Luma Agent, including the vector model, chunking configuration, and retrieval configuration.
 *
 * @description Retrieves the details of a specified knowledge base bound to a Luma Agent, including the vector model, chunking configuration, and retrieval configuration.
 *
 * @param request GetLumaKnowledgeBaseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLumaKnowledgeBaseResponse
 */
GetLumaKnowledgeBaseResponse Client::getLumaKnowledgeBaseWithOptions(const GetLumaKnowledgeBaseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentName()) {
    body["AgentName"] = request.getAgentName();
  }

  if (!!request.hasCatalog()) {
    body["Catalog"] = request.getCatalog();
  }

  if (!!request.hasKnowledgeBaseName()) {
    body["KnowledgeBaseName"] = request.getKnowledgeBaseName();
  }

  if (!!request.hasNamespace()) {
    body["Namespace"] = request.getNamespace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetLumaKnowledgeBase"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLumaKnowledgeBaseResponse>();
}

/**
 * @summary Retrieves the details of a specified knowledge base bound to a Luma Agent, including the vector model, chunking configuration, and retrieval configuration.
 *
 * @description Retrieves the details of a specified knowledge base bound to a Luma Agent, including the vector model, chunking configuration, and retrieval configuration.
 *
 * @param request GetLumaKnowledgeBaseRequest
 * @return GetLumaKnowledgeBaseResponse
 */
GetLumaKnowledgeBaseResponse Client::getLumaKnowledgeBase(const GetLumaKnowledgeBaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getLumaKnowledgeBaseWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of a specified namespace bound to a Luma Agent. Only namespaces that are already bound to the Agent can be queried.
 *
 * @description Retrieves the details of a specified namespace bound to a Luma Agent. Only namespaces that are already bound to the Agent can be queried.
 *
 * @param request GetLumaNamespaceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLumaNamespaceResponse
 */
GetLumaNamespaceResponse Client::getLumaNamespaceWithOptions(const GetLumaNamespaceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentName()) {
    body["AgentName"] = request.getAgentName();
  }

  if (!!request.hasCatalog()) {
    body["Catalog"] = request.getCatalog();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetLumaNamespace"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLumaNamespaceResponse>();
}

/**
 * @summary Retrieves the details of a specified namespace bound to a Luma Agent. Only namespaces that are already bound to the Agent can be queried.
 *
 * @description Retrieves the details of a specified namespace bound to a Luma Agent. Only namespaces that are already bound to the Agent can be queried.
 *
 * @param request GetLumaNamespaceRequest
 * @return GetLumaNamespaceResponse
 */
GetLumaNamespaceResponse Client::getLumaNamespace(const GetLumaNamespaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getLumaNamespaceWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of a specified event table bound to a Luma Agent, including column definitions and the data retention policy. Only event tables that are already bound to the Agent can be queried.
 *
 * @description Retrieves the details of a specified event table bound to a Luma Agent, including column definitions and the data retention policy. Only event tables that are already bound to the Agent can be queried.
 *
 * @param request GetLumaTableRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLumaTableResponse
 */
GetLumaTableResponse Client::getLumaTableWithOptions(const GetLumaTableRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentName()) {
    body["AgentName"] = request.getAgentName();
  }

  if (!!request.hasCatalog()) {
    body["Catalog"] = request.getCatalog();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  if (!!request.hasNamespace()) {
    body["Namespace"] = request.getNamespace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetLumaTable"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLumaTableResponse>();
}

/**
 * @summary Retrieves the details of a specified event table bound to a Luma Agent, including column definitions and the data retention policy. Only event tables that are already bound to the Agent can be queried.
 *
 * @description Retrieves the details of a specified event table bound to a Luma Agent, including column definitions and the data retention policy. Only event tables that are already bound to the Agent can be queried.
 *
 * @param request GetLumaTableRequest
 * @return GetLumaTableResponse
 */
GetLumaTableResponse Client::getLumaTable(const GetLumaTableRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getLumaTableWithOptions(request, runtime);
}

/**
 * @summary Get namespace
 *
 * @param request GetNamespaceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetNamespaceResponse
 */
GetNamespaceResponse Client::getNamespaceWithOptions(const GetNamespaceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalog()) {
    query["Catalog"] = request.getCatalog();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  json body = {};
  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetNamespace"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetNamespaceResponse>();
}

/**
 * @summary Get namespace
 *
 * @param request GetNamespaceRequest
 * @return GetNamespaceResponse
 */
GetNamespaceResponse Client::getNamespace(const GetNamespaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getNamespaceWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of an event rule.
 *
 * @description Retrieves the details of an event rule.
 *
 * @param request GetRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetRuleResponse
 */
GetRuleResponse Client::getRuleWithOptions(const GetRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEventBusName()) {
    query["EventBusName"] = request.getEventBusName();
  }

  if (!!request.hasRuleName()) {
    query["RuleName"] = request.getRuleName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetRule"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetRuleResponse>();
}

/**
 * @summary Retrieves the details of an event rule.
 *
 * @description Retrieves the details of an event rule.
 *
 * @param request GetRuleRequest
 * @return GetRuleResponse
 */
GetRuleResponse Client::getRule(const GetRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getRuleWithOptions(request, runtime);
}

/**
 * @summary Get Table
 *
 * @param request GetTableRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTableResponse
 */
GetTableResponse Client::getTableWithOptions(const GetTableRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalog()) {
    query["Catalog"] = request.getCatalog();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasNamespace()) {
    query["Namespace"] = request.getNamespace();
  }

  json body = {};
  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetTable"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTableResponse>();
}

/**
 * @summary Get Table
 *
 * @param request GetTableRequest
 * @return GetTableResponse
 */
GetTableResponse Client::getTable(const GetTableRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getTableWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of custom agents.
 *
 * @param request ListAgentsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAgentsResponse
 */
ListAgentsResponse Client::listAgentsWithOptions(const ListAgentsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAfter()) {
    body["After"] = request.getAfter();
  }

  if (!!request.hasLimit()) {
    body["Limit"] = request.getLimit();
  }

  if (!!request.hasOrder()) {
    body["Order"] = request.getOrder();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListAgents"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAgentsResponse>();
}

/**
 * @summary Retrieves a list of custom agents.
 *
 * @param request ListAgentsRequest
 * @return ListAgentsResponse
 */
ListAgentsResponse Client::listAgents(const ListAgentsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAgentsWithOptions(request, runtime);
}

/**
 * @summary Queries all Alibaba Cloud service event sources.
 *
 * @description You can call this API operation to query all Alibaba Cloud service event sources.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAliyunOfficialEventSourcesResponse
 */
ListAliyunOfficialEventSourcesResponse Client::listAliyunOfficialEventSourcesWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "ListAliyunOfficialEventSources"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAliyunOfficialEventSourcesResponse>();
}

/**
 * @summary Queries all Alibaba Cloud service event sources.
 *
 * @description You can call this API operation to query all Alibaba Cloud service event sources.
 *
 * @return ListAliyunOfficialEventSourcesResponse
 */
ListAliyunOfficialEventSourcesResponse Client::listAliyunOfficialEventSources() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAliyunOfficialEventSourcesWithOptions(runtime);
}

/**
 * @summary Queries a list of API destinations.
 *
 * @description You can use this API operation to query a list of API destinations.
 *
 * @param request ListApiDestinationsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListApiDestinationsResponse
 */
ListApiDestinationsResponse Client::listApiDestinationsWithOptions(const ListApiDestinationsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasApiDestinationNamePrefix()) {
    query["ApiDestinationNamePrefix"] = request.getApiDestinationNamePrefix();
  }

  if (!!request.hasConnectionName()) {
    query["ConnectionName"] = request.getConnectionName();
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
    {"action" , "ListApiDestinations"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListApiDestinationsResponse>();
}

/**
 * @summary Queries a list of API destinations.
 *
 * @description You can use this API operation to query a list of API destinations.
 *
 * @param request ListApiDestinationsRequest
 * @return ListApiDestinationsResponse
 */
ListApiDestinationsResponse Client::listApiDestinations(const ListApiDestinationsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listApiDestinationsWithOptions(request, runtime);
}

/**
 * @summary Queries the list of data catalogs.
 *
 * @param request ListCatalogsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCatalogsResponse
 */
ListCatalogsResponse Client::listCatalogsWithOptions(const ListCatalogsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLimit()) {
    query["Limit"] = request.getLimit();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListCatalogs"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCatalogsResponse>();
}

/**
 * @summary Queries the list of data catalogs.
 *
 * @param request ListCatalogsRequest
 * @return ListCatalogsResponse
 */
ListCatalogsResponse Client::listCatalogs(const ListCatalogsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listCatalogsWithOptions(request, runtime);
}

/**
 * @summary Queries a list of document chunks.
 *
 * @param request ListChunksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListChunksResponse
 */
ListChunksResponse Client::listChunksWithOptions(const ListChunksRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalog()) {
    query["Catalog"] = request.getCatalog();
  }

  if (!!request.hasDocumentId()) {
    query["DocumentId"] = request.getDocumentId();
  }

  if (!!request.hasEnabled()) {
    query["Enabled"] = request.getEnabled();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasKnowledgeBaseName()) {
    query["KnowledgeBaseName"] = request.getKnowledgeBaseName();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNamespace()) {
    query["Namespace"] = request.getNamespace();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListChunks"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListChunksResponse>();
}

/**
 * @summary Queries a list of document chunks.
 *
 * @param request ListChunksRequest
 * @return ListChunksResponse
 */
ListChunksResponse Client::listChunks(const ListChunksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listChunksWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of connection configurations.
 *
 * @description Retrieves a list of connection configurations.
 *
 * @param request ListConnectionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListConnectionsResponse
 */
ListConnectionsResponse Client::listConnectionsWithOptions(const ListConnectionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConnectionNamePrefix()) {
    body["ConnectionNamePrefix"] = request.getConnectionNamePrefix();
  }

  if (!!request.hasExcludeType()) {
    body["ExcludeType"] = request.getExcludeType();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasType()) {
    body["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListConnections"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListConnectionsResponse>();
}

/**
 * @summary Retrieves a list of connection configurations.
 *
 * @description Retrieves a list of connection configurations.
 *
 * @param request ListConnectionsRequest
 * @return ListConnectionsResponse
 */
ListConnectionsResponse Client::listConnections(const ListConnectionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listConnectionsWithOptions(request, runtime);
}

/**
 * @summary Queries the list of documents.
 *
 * @param request ListDocumentsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDocumentsResponse
 */
ListDocumentsResponse Client::listDocumentsWithOptions(const ListDocumentsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalog()) {
    query["Catalog"] = request.getCatalog();
  }

  if (!!request.hasFileNamePrefix()) {
    query["FileNamePrefix"] = request.getFileNamePrefix();
  }

  if (!!request.hasKnowledgeBaseName()) {
    query["KnowledgeBaseName"] = request.getKnowledgeBaseName();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNamespace()) {
    query["Namespace"] = request.getNamespace();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDocuments"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDocumentsResponse>();
}

/**
 * @summary Queries the list of documents.
 *
 * @param request ListDocumentsRequest
 * @return ListDocumentsResponse
 */
ListDocumentsResponse Client::listDocuments(const ListDocumentsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDocumentsWithOptions(request, runtime);
}

/**
 * @summary Queries all event buses.
 *
 * @description Queries all event buses.
 *
 * @param request ListEventBusesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListEventBusesResponse
 */
ListEventBusesResponse Client::listEventBusesWithOptions(const ListEventBusesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLimit()) {
    query["Limit"] = request.getLimit();
  }

  if (!!request.hasNamePrefix()) {
    query["NamePrefix"] = request.getNamePrefix();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListEventBuses"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListEventBusesResponse>();
}

/**
 * @summary Queries all event buses.
 *
 * @description Queries all event buses.
 *
 * @param request ListEventBusesRequest
 * @return ListEventBusesResponse
 */
ListEventBusesResponse Client::listEventBuses(const ListEventBusesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listEventBusesWithOptions(request, runtime);
}

/**
 * @summary Queries the list of EventHouse runtimes.
 *
 * @param request ListEventHouseRuntimesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListEventHouseRuntimesResponse
 */
ListEventHouseRuntimesResponse Client::listEventHouseRuntimesWithOptions(const ListEventHouseRuntimesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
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
    {"action" , "ListEventHouseRuntimes"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListEventHouseRuntimesResponse>();
}

/**
 * @summary Queries the list of EventHouse runtimes.
 *
 * @param request ListEventHouseRuntimesRequest
 * @return ListEventHouseRuntimesResponse
 */
ListEventHouseRuntimesResponse Client::listEventHouseRuntimes(const ListEventHouseRuntimesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listEventHouseRuntimesWithOptions(request, runtime);
}

/**
 * @summary Queries event streams.
 *
 * @description Queries event streams.
 *
 * @param request ListEventStreamingsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListEventStreamingsResponse
 */
ListEventStreamingsResponse Client::listEventStreamingsWithOptions(const ListEventStreamingsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLimit()) {
    body["Limit"] = request.getLimit();
  }

  if (!!request.hasNamePrefix()) {
    body["NamePrefix"] = request.getNamePrefix();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasSinkArn()) {
    body["SinkArn"] = request.getSinkArn();
  }

  if (!!request.hasSourceArn()) {
    body["SourceArn"] = request.getSourceArn();
  }

  if (!!request.hasTags()) {
    body["Tags"] = request.getTags();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListEventStreamings"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListEventStreamingsResponse>();
}

/**
 * @summary Queries event streams.
 *
 * @description Queries event streams.
 *
 * @param request ListEventStreamingsRequest
 * @return ListEventStreamingsResponse
 */
ListEventStreamingsResponse Client::listEventStreamings(const ListEventStreamingsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listEventStreamingsWithOptions(request, runtime);
}

/**
 * @summary Queries the list of knowledge bases.
 *
 * @param request ListKnowledgeBasesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListKnowledgeBasesResponse
 */
ListKnowledgeBasesResponse Client::listKnowledgeBasesWithOptions(const ListKnowledgeBasesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalog()) {
    query["Catalog"] = request.getCatalog();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNamespace()) {
    query["Namespace"] = request.getNamespace();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListKnowledgeBases"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListKnowledgeBasesResponse>();
}

/**
 * @summary Queries the list of knowledge bases.
 *
 * @param request ListKnowledgeBasesRequest
 * @return ListKnowledgeBasesResponse
 */
ListKnowledgeBasesResponse Client::listKnowledgeBases(const ListKnowledgeBasesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listKnowledgeBasesWithOptions(request, runtime);
}

/**
 * @summary Lists all data catalogs bound to a Luma Agent. Returns the complete set of bindings without pagination.
 *
 * @description Lists the data catalogs bound to a Luma Agent. Results are returned in pages. Pass the NextToken from the previous response to retrieve the next page. An empty NextToken indicates that no more data is available. Expired bindings are skipped, so the number of entries on a single page may be less than the Limit value. Do not use an insufficient page count to determine whether the last page has been reached.
 *
 * @param request ListLumaCatalogsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListLumaCatalogsResponse
 */
ListLumaCatalogsResponse Client::listLumaCatalogsWithOptions(const ListLumaCatalogsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentName()) {
    body["AgentName"] = request.getAgentName();
  }

  if (!!request.hasLimit()) {
    body["Limit"] = request.getLimit();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListLumaCatalogs"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListLumaCatalogsResponse>();
}

/**
 * @summary Lists all data catalogs bound to a Luma Agent. Returns the complete set of bindings without pagination.
 *
 * @description Lists the data catalogs bound to a Luma Agent. Results are returned in pages. Pass the NextToken from the previous response to retrieve the next page. An empty NextToken indicates that no more data is available. Expired bindings are skipped, so the number of entries on a single page may be less than the Limit value. Do not use an insufficient page count to determine whether the last page has been reached.
 *
 * @param request ListLumaCatalogsRequest
 * @return ListLumaCatalogsResponse
 */
ListLumaCatalogsResponse Client::listLumaCatalogs(const ListLumaCatalogsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listLumaCatalogsWithOptions(request, runtime);
}

/**
 * @summary Lists text chunks in a knowledge base bound to a Luma Agent, with support for filtering by document, keyword, and enabled status.
 *
 * @description Lists text chunks in a knowledge base bound to a Luma Agent, with support for filtering by document, keyword, and enabled status.
 *
 * @param request ListLumaChunksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListLumaChunksResponse
 */
ListLumaChunksResponse Client::listLumaChunksWithOptions(const ListLumaChunksRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentName()) {
    body["AgentName"] = request.getAgentName();
  }

  if (!!request.hasCatalog()) {
    body["Catalog"] = request.getCatalog();
  }

  if (!!request.hasDocumentId()) {
    body["DocumentId"] = request.getDocumentId();
  }

  if (!!request.hasEnabled()) {
    body["Enabled"] = request.getEnabled();
  }

  if (!!request.hasKeyword()) {
    body["Keyword"] = request.getKeyword();
  }

  if (!!request.hasKnowledgeBaseName()) {
    body["KnowledgeBaseName"] = request.getKnowledgeBaseName();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNamespace()) {
    body["Namespace"] = request.getNamespace();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListLumaChunks"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListLumaChunksResponse>();
}

/**
 * @summary Lists text chunks in a knowledge base bound to a Luma Agent, with support for filtering by document, keyword, and enabled status.
 *
 * @description Lists text chunks in a knowledge base bound to a Luma Agent, with support for filtering by document, keyword, and enabled status.
 *
 * @param request ListLumaChunksRequest
 * @return ListLumaChunksResponse
 */
ListLumaChunksResponse Client::listLumaChunks(const ListLumaChunksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listLumaChunksWithOptions(request, runtime);
}

/**
 * @summary Lists documents in a knowledge base bound to a Luma Agent, with support for filtering by file name prefix and processing status.
 *
 * @description Lists documents in a knowledge base bound to a Luma Agent, with support for filtering by file name prefix and processing status.
 *
 * @param request ListLumaDocumentsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListLumaDocumentsResponse
 */
ListLumaDocumentsResponse Client::listLumaDocumentsWithOptions(const ListLumaDocumentsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentName()) {
    body["AgentName"] = request.getAgentName();
  }

  if (!!request.hasCatalog()) {
    body["Catalog"] = request.getCatalog();
  }

  if (!!request.hasFileNamePrefix()) {
    body["FileNamePrefix"] = request.getFileNamePrefix();
  }

  if (!!request.hasKnowledgeBaseName()) {
    body["KnowledgeBaseName"] = request.getKnowledgeBaseName();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNamespace()) {
    body["Namespace"] = request.getNamespace();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasStatus()) {
    body["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListLumaDocuments"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListLumaDocumentsResponse>();
}

/**
 * @summary Lists documents in a knowledge base bound to a Luma Agent, with support for filtering by file name prefix and processing status.
 *
 * @description Lists documents in a knowledge base bound to a Luma Agent, with support for filtering by file name prefix and processing status.
 *
 * @param request ListLumaDocumentsRequest
 * @return ListLumaDocumentsResponse
 */
ListLumaDocumentsResponse Client::listLumaDocuments(const ListLumaDocumentsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listLumaDocumentsWithOptions(request, runtime);
}

/**
 * @summary Lists all knowledge bases bound to a Luma Agent in a specified namespace. Returns the complete set of bindings without pagination.
 *
 * @description Lists the knowledge bases bound to a Luma Agent in a specified namespace. Results are returned in pages. To retrieve the next page, pass the NextToken value from the previous response. An empty NextToken indicates that no more data is available. Expired bindings are skipped, so the number of entries on a single page may be less than MaxResults. Do not determine whether the last page is reached based on an insufficient number of entries on the current page.
 *
 * @param request ListLumaKnowledgeBasesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListLumaKnowledgeBasesResponse
 */
ListLumaKnowledgeBasesResponse Client::listLumaKnowledgeBasesWithOptions(const ListLumaKnowledgeBasesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentName()) {
    body["AgentName"] = request.getAgentName();
  }

  if (!!request.hasCatalog()) {
    body["Catalog"] = request.getCatalog();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNamespace()) {
    body["Namespace"] = request.getNamespace();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListLumaKnowledgeBases"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListLumaKnowledgeBasesResponse>();
}

/**
 * @summary Lists all knowledge bases bound to a Luma Agent in a specified namespace. Returns the complete set of bindings without pagination.
 *
 * @description Lists the knowledge bases bound to a Luma Agent in a specified namespace. Results are returned in pages. To retrieve the next page, pass the NextToken value from the previous response. An empty NextToken indicates that no more data is available. Expired bindings are skipped, so the number of entries on a single page may be less than MaxResults. Do not determine whether the last page is reached based on an insufficient number of entries on the current page.
 *
 * @param request ListLumaKnowledgeBasesRequest
 * @return ListLumaKnowledgeBasesResponse
 */
ListLumaKnowledgeBasesResponse Client::listLumaKnowledgeBases(const ListLumaKnowledgeBasesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listLumaKnowledgeBasesWithOptions(request, runtime);
}

/**
 * @summary Lists all namespaces bound to a Luma Agent under a specified data catalog. Returns the complete set of bindings without pagination.
 *
 * @description Lists the namespaces bound to a Luma Agent under a specified data catalog. Results are returned in pages. Pass the NextToken from the previous response to retrieve the next page. An empty NextToken indicates that no more data is available. Expired bindings are skipped, so the number of entries on a single page may be less than the Limit value. Do not use an insufficient number of entries on the current page to determine whether the last page has been reached.
 *
 * @param request ListLumaNamespacesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListLumaNamespacesResponse
 */
ListLumaNamespacesResponse Client::listLumaNamespacesWithOptions(const ListLumaNamespacesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentName()) {
    body["AgentName"] = request.getAgentName();
  }

  if (!!request.hasCatalog()) {
    body["Catalog"] = request.getCatalog();
  }

  if (!!request.hasLimit()) {
    body["Limit"] = request.getLimit();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListLumaNamespaces"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListLumaNamespacesResponse>();
}

/**
 * @summary Lists all namespaces bound to a Luma Agent under a specified data catalog. Returns the complete set of bindings without pagination.
 *
 * @description Lists the namespaces bound to a Luma Agent under a specified data catalog. Results are returned in pages. Pass the NextToken from the previous response to retrieve the next page. An empty NextToken indicates that no more data is available. Expired bindings are skipped, so the number of entries on a single page may be less than the Limit value. Do not use an insufficient number of entries on the current page to determine whether the last page has been reached.
 *
 * @param request ListLumaNamespacesRequest
 * @return ListLumaNamespacesResponse
 */
ListLumaNamespacesResponse Client::listLumaNamespaces(const ListLumaNamespacesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listLumaNamespacesWithOptions(request, runtime);
}

/**
 * @summary Lists all event tables bound to a Luma Agent in a specified namespace. Returns the complete set of bindings without pagination.
 *
 * @description Lists the event tables bound to a Luma Agent in a specified namespace. Results are returned in pages. Pass the NextToken from the previous response to retrieve the next page. An empty NextToken indicates that no more data is available. Expired bindings are skipped, so the number of entries on a single page may be less than the Limit value. Do not use an insufficient number of entries on the current page to determine that the last page has been reached.
 *
 * @param request ListLumaTablesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListLumaTablesResponse
 */
ListLumaTablesResponse Client::listLumaTablesWithOptions(const ListLumaTablesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentName()) {
    body["AgentName"] = request.getAgentName();
  }

  if (!!request.hasCatalog()) {
    body["Catalog"] = request.getCatalog();
  }

  if (!!request.hasLimit()) {
    body["Limit"] = request.getLimit();
  }

  if (!!request.hasNamespace()) {
    body["Namespace"] = request.getNamespace();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListLumaTables"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListLumaTablesResponse>();
}

/**
 * @summary Lists all event tables bound to a Luma Agent in a specified namespace. Returns the complete set of bindings without pagination.
 *
 * @description Lists the event tables bound to a Luma Agent in a specified namespace. Results are returned in pages. Pass the NextToken from the previous response to retrieve the next page. An empty NextToken indicates that no more data is available. Expired bindings are skipped, so the number of entries on a single page may be less than the Limit value. Do not use an insufficient number of entries on the current page to determine that the last page has been reached.
 *
 * @param request ListLumaTablesRequest
 * @return ListLumaTablesResponse
 */
ListLumaTablesResponse Client::listLumaTables(const ListLumaTablesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listLumaTablesWithOptions(request, runtime);
}

/**
 * @summary Queries the list of namespaces.
 *
 * @param request ListNamespacesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListNamespacesResponse
 */
ListNamespacesResponse Client::listNamespacesWithOptions(const ListNamespacesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalog()) {
    query["Catalog"] = request.getCatalog();
  }

  if (!!request.hasLimit()) {
    query["Limit"] = request.getLimit();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListNamespaces"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListNamespacesResponse>();
}

/**
 * @summary Queries the list of namespaces.
 *
 * @param request ListNamespacesRequest
 * @return ListNamespacesResponse
 */
ListNamespacesResponse Client::listNamespaces(const ListNamespacesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listNamespacesWithOptions(request, runtime);
}

/**
 * @summary Queries all rules of an event bus.
 *
 * @description Queries all rules of an event bus.
 *
 * @param request ListRulesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListRulesResponse
 */
ListRulesResponse Client::listRulesWithOptions(const ListRulesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEventBusName()) {
    query["EventBusName"] = request.getEventBusName();
  }

  if (!!request.hasLimit()) {
    query["Limit"] = request.getLimit();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRuleNamePrefix()) {
    query["RuleNamePrefix"] = request.getRuleNamePrefix();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListRules"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListRulesResponse>();
}

/**
 * @summary Queries all rules of an event bus.
 *
 * @description Queries all rules of an event bus.
 *
 * @param request ListRulesRequest
 * @return ListRulesResponse
 */
ListRulesResponse Client::listRules(const ListRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listRulesWithOptions(request, runtime);
}

/**
 * @summary Query table list
 *
 * @param request ListTablesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTablesResponse
 */
ListTablesResponse Client::listTablesWithOptions(const ListTablesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalog()) {
    query["Catalog"] = request.getCatalog();
  }

  if (!!request.hasLimit()) {
    query["Limit"] = request.getLimit();
  }

  if (!!request.hasNamespace()) {
    query["Namespace"] = request.getNamespace();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTables"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTablesResponse>();
}

/**
 * @summary Query table list
 *
 * @param request ListTablesRequest
 * @return ListTablesResponse
 */
ListTablesResponse Client::listTables(const ListTablesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTablesWithOptions(request, runtime);
}

/**
 * @summary Queries all event targets of an event rule.
 *
 * @param request ListTargetsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTargetsResponse
 */
ListTargetsResponse Client::listTargetsWithOptions(const ListTargetsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasArn()) {
    query["Arn"] = request.getArn();
  }

  if (!!request.hasEventBusName()) {
    query["EventBusName"] = request.getEventBusName();
  }

  if (!!request.hasLimit()) {
    query["Limit"] = request.getLimit();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRuleName()) {
    query["RuleName"] = request.getRuleName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTargets"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTargetsResponse>();
}

/**
 * @summary Queries all event targets of an event rule.
 *
 * @param request ListTargetsRequest
 * @return ListTargetsResponse
 */
ListTargetsResponse Client::listTargets(const ListTargetsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTargetsWithOptions(request, runtime);
}

/**
 * @summary Queries all external event sources.
 *
 * @description Queries all external event sources.
 *
 * @param request ListUserDefinedEventSourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListUserDefinedEventSourcesResponse
 */
ListUserDefinedEventSourcesResponse Client::listUserDefinedEventSourcesWithOptions(const ListUserDefinedEventSourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEventBusName()) {
    query["EventBusName"] = request.getEventBusName();
  }

  if (!!request.hasLimit()) {
    query["Limit"] = request.getLimit();
  }

  if (!!request.hasNamePrefix()) {
    query["NamePrefix"] = request.getNamePrefix();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListUserDefinedEventSources"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListUserDefinedEventSourcesResponse>();
}

/**
 * @summary Queries all external event sources.
 *
 * @description Queries all external event sources.
 *
 * @param request ListUserDefinedEventSourcesRequest
 * @return ListUserDefinedEventSourcesResponse
 */
ListUserDefinedEventSourcesResponse Client::listUserDefinedEventSources(const ListUserDefinedEventSourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listUserDefinedEventSourcesWithOptions(request, runtime);
}

/**
 * @summary Pauses a running event stream.
 *
 * @description Pauses a running event stream.
 *
 * @param request PauseEventStreamingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return PauseEventStreamingResponse
 */
PauseEventStreamingResponse Client::pauseEventStreamingWithOptions(const PauseEventStreamingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEventStreamingName()) {
    body["EventStreamingName"] = request.getEventStreamingName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "PauseEventStreaming"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PauseEventStreamingResponse>();
}

/**
 * @summary Pauses a running event stream.
 *
 * @description Pauses a running event stream.
 *
 * @param request PauseEventStreamingRequest
 * @return PauseEventStreamingResponse
 */
PauseEventStreamingResponse Client::pauseEventStreaming(const PauseEventStreamingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return pauseEventStreamingWithOptions(request, runtime);
}

/**
 * @summary Polls for the result of a natural language query.
 *
 * @param request PollAskResultRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return PollAskResultResponse
 */
PollAskResultResponse Client::pollAskResultWithOptions(const PollAskResultRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentName()) {
    body["AgentName"] = request.getAgentName();
  }

  if (!!request.hasMessageId()) {
    body["MessageId"] = request.getMessageId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "PollAskResult"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PollAskResultResponse>();
}

/**
 * @summary Polls for the result of a natural language query.
 *
 * @param request PollAskResultRequest
 * @return PollAskResultResponse
 */
PollAskResultResponse Client::pollAskResult(const PollAskResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return pollAskResultWithOptions(request, runtime);
}

/**
 * @summary Sends events to an event bus.
 *
 * @description Sends one or more events to an event bus.
 *
 * @param tmpReq PutEventsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return PutEventsResponse
 */
PutEventsResponse Client::putEventsWithOptions(const PutEventsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  PutEventsShrinkRequest request = PutEventsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasEventList()) {
    request.setEventListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getEventList(), "EventList", "json"));
  }

  json body = {};
  if (!!request.hasEventBusName()) {
    body["EventBusName"] = request.getEventBusName();
  }

  if (!!request.hasEventListShrink()) {
    body["EventList"] = request.getEventListShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "PutEvents"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PutEventsResponse>();
}

/**
 * @summary Sends events to an event bus.
 *
 * @description Sends one or more events to an event bus.
 *
 * @param request PutEventsRequest
 * @return PutEventsResponse
 */
PutEventsResponse Client::putEvents(const PutEventsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return putEventsWithOptions(request, runtime);
}

/**
 * @summary Creates or updates an event target under a specified rule.
 *
 * @description Creates or updates an event target under a specified rule.
 *
 * @param tmpReq PutTargetsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return PutTargetsResponse
 */
PutTargetsResponse Client::putTargetsWithOptions(const PutTargetsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  PutTargetsShrinkRequest request = PutTargetsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTargets()) {
    request.setTargetsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTargets(), "Targets", "json"));
  }

  json query = {};
  if (!!request.hasEventBusName()) {
    query["EventBusName"] = request.getEventBusName();
  }

  if (!!request.hasRuleName()) {
    query["RuleName"] = request.getRuleName();
  }

  if (!!request.hasTargetsShrink()) {
    query["Targets"] = request.getTargetsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "PutTargets"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PutTargetsResponse>();
}

/**
 * @summary Creates or updates an event target under a specified rule.
 *
 * @description Creates or updates an event target under a specified rule.
 *
 * @param request PutTargetsRequest
 * @return PutTargetsResponse
 */
PutTargetsResponse Client::putTargets(const PutTargetsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return putTargetsWithOptions(request, runtime);
}

/**
 * @summary Queries the history logs of natural language queries.
 *
 * @param request QueryAskLumaLogRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryAskLumaLogResponse
 */
QueryAskLumaLogResponse Client::queryAskLumaLogWithOptions(const QueryAskLumaLogRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAfter()) {
    body["After"] = request.getAfter();
  }

  if (!!request.hasAgentName()) {
    body["AgentName"] = request.getAgentName();
  }

  if (!!request.hasLimit()) {
    body["Limit"] = request.getLimit();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "QueryAskLumaLog"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryAskLumaLogResponse>();
}

/**
 * @summary Queries the history logs of natural language queries.
 *
 * @param request QueryAskLumaLogRequest
 * @return QueryAskLumaLogResponse
 */
QueryAskLumaLogResponse Client::queryAskLumaLog(const QueryAskLumaLogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryAskLumaLogWithOptions(request, runtime);
}

/**
 * @summary Queries the content of an event.
 *
 * @description You can call this API operation to query the content of an event.
 *
 * @param request QueryEventRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryEventResponse
 */
QueryEventResponse Client::queryEventWithOptions(const QueryEventRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEventBusName()) {
    query["EventBusName"] = request.getEventBusName();
  }

  if (!!request.hasEventId()) {
    query["EventId"] = request.getEventId();
  }

  if (!!request.hasEventSource()) {
    query["EventSource"] = request.getEventSource();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryEvent"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryEventResponse>();
}

/**
 * @summary Queries the content of an event.
 *
 * @description You can call this API operation to query the content of an event.
 *
 * @param request QueryEventRequest
 * @return QueryEventResponse
 */
QueryEventResponse Client::queryEvent(const QueryEventRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryEventWithOptions(request, runtime);
}

/**
 * @summary Queries event warehouse data.
 *
 * @param request QueryEventHouseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryEventHouseResponse
 */
QueryEventHouseResponse Client::queryEventHouseWithOptions(const QueryEventHouseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLimit()) {
    query["Limit"] = request.getLimit();
  }

  if (!!request.hasQuery()) {
    query["Query"] = request.getQuery();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryEventHouse"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryEventHouseResponse>();
}

/**
 * @summary Queries event warehouse data.
 *
 * @param request QueryEventHouseRequest
 * @return QueryEventHouseResponse
 */
QueryEventHouseResponse Client::queryEventHouse(const QueryEventHouseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryEventHouseWithOptions(request, runtime);
}

/**
 * @summary Executes a read-only SQL statement to query internal EventHouse data within a specified time range. The time range only constrains the internal EventHouse data referenced in the SQL statement and does not affect mounted external data sources. Returns a structured result set.
 *
 * @description Executes a single read-only SQL statement and returns a structured result set. BeginTime and EndTime only constrain the internal EventHouse data referenced in the SQL statement and do not affect mounted external data sources.
 *
 * @param request QueryEventHouseWithTimeRangeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryEventHouseWithTimeRangeResponse
 */
QueryEventHouseWithTimeRangeResponse Client::queryEventHouseWithTimeRangeWithOptions(const QueryEventHouseWithTimeRangeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBeginTime()) {
    query["BeginTime"] = request.getBeginTime();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasLimit()) {
    query["Limit"] = request.getLimit();
  }

  if (!!request.hasQuery()) {
    query["Query"] = request.getQuery();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryEventHouseWithTimeRange"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryEventHouseWithTimeRangeResponse>();
}

/**
 * @summary Executes a read-only SQL statement to query internal EventHouse data within a specified time range. The time range only constrains the internal EventHouse data referenced in the SQL statement and does not affect mounted external data sources. Returns a structured result set.
 *
 * @description Executes a single read-only SQL statement and returns a structured result set. BeginTime and EndTime only constrain the internal EventHouse data referenced in the SQL statement and do not affect mounted external data sources.
 *
 * @param request QueryEventHouseWithTimeRangeRequest
 * @return QueryEventHouseWithTimeRangeResponse
 */
QueryEventHouseWithTimeRangeResponse Client::queryEventHouseWithTimeRange(const QueryEventHouseWithTimeRangeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryEventHouseWithTimeRangeWithOptions(request, runtime);
}

/**
 * @summary Queries event traces.
 *
 * @description You can call this API operation to query event traces.
 *
 * @param request QueryEventTracesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryEventTracesResponse
 */
QueryEventTracesResponse Client::queryEventTracesWithOptions(const QueryEventTracesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEventBusName()) {
    query["EventBusName"] = request.getEventBusName();
  }

  if (!!request.hasEventId()) {
    query["EventId"] = request.getEventId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryEventTraces"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryEventTracesResponse>();
}

/**
 * @summary Queries event traces.
 *
 * @description You can call this API operation to query event traces.
 *
 * @param request QueryEventTracesRequest
 * @return QueryEventTracesResponse
 */
QueryEventTracesResponse Client::queryEventTraces(const QueryEventTracesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryEventTracesWithOptions(request, runtime);
}

/**
 * @summary Executes an SQL query directly on the EventHouse associated with a Luma Agent and returns structured results. Unlike AskLuma, this operation executes the SQL provided by the caller without natural language rewriting.
 *
 * @description Executes an SQL query directly on the EventHouse associated with a Luma Agent and returns structured results. Unlike AskLuma, this operation executes the SQL provided by the caller without natural language rewriting.
 *
 * @param request QueryLumaWithSQLRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryLumaWithSQLResponse
 */
QueryLumaWithSQLResponse Client::queryLumaWithSQLWithOptions(const QueryLumaWithSQLRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentName()) {
    body["AgentName"] = request.getAgentName();
  }

  if (!!request.hasMaxRows()) {
    body["MaxRows"] = request.getMaxRows();
  }

  if (!!request.hasSql()) {
    body["Sql"] = request.getSql();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "QueryLumaWithSQL"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryLumaWithSQLResponse>();
}

/**
 * @summary Executes an SQL query directly on the EventHouse associated with a Luma Agent and returns structured results. Unlike AskLuma, this operation executes the SQL provided by the caller without natural language rewriting.
 *
 * @description Executes an SQL query directly on the EventHouse associated with a Luma Agent and returns structured results. Unlike AskLuma, this operation executes the SQL provided by the caller without natural language rewriting.
 *
 * @param request QueryLumaWithSQLRequest
 * @return QueryLumaWithSQLResponse
 */
QueryLumaWithSQLResponse Client::queryLumaWithSQL(const QueryLumaWithSQLRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryLumaWithSQLWithOptions(request, runtime);
}

/**
 * @summary Queries event traces by event ID.
 *
 * @description You can call this API operation to query event traces by event ID.
 *
 * @param request QueryTracedEventByEventIdRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryTracedEventByEventIdResponse
 */
QueryTracedEventByEventIdResponse Client::queryTracedEventByEventIdWithOptions(const QueryTracedEventByEventIdRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEventBusName()) {
    query["EventBusName"] = request.getEventBusName();
  }

  if (!!request.hasEventId()) {
    query["EventId"] = request.getEventId();
  }

  if (!!request.hasEventSource()) {
    query["EventSource"] = request.getEventSource();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryTracedEventByEventId"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryTracedEventByEventIdResponse>();
}

/**
 * @summary Queries event traces by event ID.
 *
 * @description You can call this API operation to query event traces by event ID.
 *
 * @param request QueryTracedEventByEventIdRequest
 * @return QueryTracedEventByEventIdResponse
 */
QueryTracedEventByEventIdResponse Client::queryTracedEventByEventId(const QueryTracedEventByEventIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryTracedEventByEventIdWithOptions(request, runtime);
}

/**
 * @summary Queries the event trace within a specified time range.
 *
 * @description Queries the event trace within a specified time range.
 *
 * @param request QueryTracedEventsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryTracedEventsResponse
 */
QueryTracedEventsResponse Client::queryTracedEventsWithOptions(const QueryTracedEventsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasEventBusName()) {
    query["EventBusName"] = request.getEventBusName();
  }

  if (!!request.hasEventSource()) {
    query["EventSource"] = request.getEventSource();
  }

  if (!!request.hasEventType()) {
    query["EventType"] = request.getEventType();
  }

  if (!!request.hasLimit()) {
    query["Limit"] = request.getLimit();
  }

  if (!!request.hasMatchedRule()) {
    query["MatchedRule"] = request.getMatchedRule();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasSubject()) {
    query["Subject"] = request.getSubject();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryTracedEvents"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryTracedEventsResponse>();
}

/**
 * @summary Queries the event trace within a specified time range.
 *
 * @description Queries the event trace within a specified time range.
 *
 * @param request QueryTracedEventsRequest
 * @return QueryTracedEventsResponse
 */
QueryTracedEventsResponse Client::queryTracedEvents(const QueryTracedEventsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryTracedEventsWithOptions(request, runtime);
}

/**
 * @summary Executes an SQL statement to query data in the event warehouse. Applicable to scenarios where the exact SQL statement is known, requiring no natural language conversion or dialog context. Returns a structured result set.
 *
 * @description Queries event content.
 *
 * @param request QueryWithSQLRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryWithSQLResponse
 */
QueryWithSQLResponse Client::queryWithSQLWithOptions(const QueryWithSQLRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLimit()) {
    query["Limit"] = request.getLimit();
  }

  if (!!request.hasQuery()) {
    query["Query"] = request.getQuery();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryWithSQL"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryWithSQLResponse>();
}

/**
 * @summary Executes an SQL statement to query data in the event warehouse. Applicable to scenarios where the exact SQL statement is known, requiring no natural language conversion or dialog context. Returns a structured result set.
 *
 * @description Queries event content.
 *
 * @param request QueryWithSQLRequest
 * @return QueryWithSQLResponse
 */
QueryWithSQLResponse Client::queryWithSQL(const QueryWithSQLRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryWithSQLWithOptions(request, runtime);
}

/**
 * @summary Saves data semantics for an agent.
 *
 * @param tmpReq SaveAgentDataSemanticsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SaveAgentDataSemanticsResponse
 */
SaveAgentDataSemanticsResponse Client::saveAgentDataSemanticsWithOptions(const SaveAgentDataSemanticsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  SaveAgentDataSemanticsShrinkRequest request = SaveAgentDataSemanticsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasExamples()) {
    request.setExamplesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getExamples(), "Examples", "json"));
  }

  if (!!tmpReq.hasJoins()) {
    request.setJoinsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getJoins(), "Joins", "json"));
  }

  if (!!tmpReq.hasMetrics()) {
    request.setMetricsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getMetrics(), "Metrics", "json"));
  }

  if (!!tmpReq.hasText()) {
    request.setTextShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getText(), "Text", "json"));
  }

  json body = {};
  if (!!request.hasAgentName()) {
    body["AgentName"] = request.getAgentName();
  }

  if (!!request.hasExamplesShrink()) {
    body["Examples"] = request.getExamplesShrink();
  }

  if (!!request.hasJoinsShrink()) {
    body["Joins"] = request.getJoinsShrink();
  }

  if (!!request.hasMetricsShrink()) {
    body["Metrics"] = request.getMetricsShrink();
  }

  if (!!request.hasTextShrink()) {
    body["Text"] = request.getTextShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "SaveAgentDataSemantics"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SaveAgentDataSemanticsResponse>();
}

/**
 * @summary Saves data semantics for an agent.
 *
 * @param request SaveAgentDataSemanticsRequest
 * @return SaveAgentDataSemanticsResponse
 */
SaveAgentDataSemanticsResponse Client::saveAgentDataSemantics(const SaveAgentDataSemanticsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return saveAgentDataSemanticsWithOptions(request, runtime);
}

/**
 * @summary Searches a knowledge base.
 *
 * @param request SearchKnowledgeBaseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SearchKnowledgeBaseResponse
 */
SearchKnowledgeBaseResponse Client::searchKnowledgeBaseWithOptions(const SearchKnowledgeBaseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalog()) {
    query["Catalog"] = request.getCatalog();
  }

  if (!!request.hasKnowledgeBaseName()) {
    query["KnowledgeBaseName"] = request.getKnowledgeBaseName();
  }

  if (!!request.hasMetadataFilter()) {
    query["MetadataFilter"] = request.getMetadataFilter();
  }

  if (!!request.hasMode()) {
    query["Mode"] = request.getMode();
  }

  if (!!request.hasNamespace()) {
    query["Namespace"] = request.getNamespace();
  }

  if (!!request.hasQuery()) {
    query["Query"] = request.getQuery();
  }

  if (!!request.hasRankAlgorithm()) {
    query["RankAlgorithm"] = request.getRankAlgorithm();
  }

  if (!!request.hasRerank()) {
    query["Rerank"] = request.getRerank();
  }

  if (!!request.hasRerankModel()) {
    query["RerankModel"] = request.getRerankModel();
  }

  if (!!request.hasRrfK()) {
    query["RrfK"] = request.getRrfK();
  }

  if (!!request.hasTopK()) {
    query["TopK"] = request.getTopK();
  }

  if (!!request.hasVectorWeight()) {
    query["VectorWeight"] = request.getVectorWeight();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SearchKnowledgeBase"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SearchKnowledgeBaseResponse>();
}

/**
 * @summary Searches a knowledge base.
 *
 * @param request SearchKnowledgeBaseRequest
 * @return SearchKnowledgeBaseResponse
 */
SearchKnowledgeBaseResponse Client::searchKnowledgeBase(const SearchKnowledgeBaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return searchKnowledgeBaseWithOptions(request, runtime);
}

/**
 * @summary Retrieves content in the knowledge base bound to a Luma agent and returns relevant text chunks along with their relevance scores.
 *
 * @description Retrieves content in the knowledge base bound to a Luma agent and returns relevant text chunks along with their relevance scores.
 *
 * @param request SearchLumaKnowledgeBaseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SearchLumaKnowledgeBaseResponse
 */
SearchLumaKnowledgeBaseResponse Client::searchLumaKnowledgeBaseWithOptions(const SearchLumaKnowledgeBaseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentName()) {
    body["AgentName"] = request.getAgentName();
  }

  if (!!request.hasCatalog()) {
    body["Catalog"] = request.getCatalog();
  }

  if (!!request.hasKnowledgeBaseName()) {
    body["KnowledgeBaseName"] = request.getKnowledgeBaseName();
  }

  if (!!request.hasMetadataFilter()) {
    body["MetadataFilter"] = request.getMetadataFilter();
  }

  if (!!request.hasMode()) {
    body["Mode"] = request.getMode();
  }

  if (!!request.hasNamespace()) {
    body["Namespace"] = request.getNamespace();
  }

  if (!!request.hasQuery()) {
    body["Query"] = request.getQuery();
  }

  if (!!request.hasRerank()) {
    body["Rerank"] = request.getRerank();
  }

  if (!!request.hasTopK()) {
    body["TopK"] = request.getTopK();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "SearchLumaKnowledgeBase"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SearchLumaKnowledgeBaseResponse>();
}

/**
 * @summary Retrieves content in the knowledge base bound to a Luma agent and returns relevant text chunks along with their relevance scores.
 *
 * @description Retrieves content in the knowledge base bound to a Luma agent and returns relevant text chunks along with their relevance scores.
 *
 * @param request SearchLumaKnowledgeBaseRequest
 * @return SearchLumaKnowledgeBaseResponse
 */
SearchLumaKnowledgeBaseResponse Client::searchLumaKnowledgeBase(const SearchLumaKnowledgeBaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return searchLumaKnowledgeBaseWithOptions(request, runtime);
}

/**
 * @summary Enables a created or disabled event stream.
 *
 * @description Enables a created or disabled event stream.
 *
 * @param request StartEventStreamingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartEventStreamingResponse
 */
StartEventStreamingResponse Client::startEventStreamingWithOptions(const StartEventStreamingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEventStreamingName()) {
    body["EventStreamingName"] = request.getEventStreamingName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "StartEventStreaming"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartEventStreamingResponse>();
}

/**
 * @summary Enables a created or disabled event stream.
 *
 * @description Enables a created or disabled event stream.
 *
 * @param request StartEventStreamingRequest
 * @return StartEventStreamingResponse
 */
StartEventStreamingResponse Client::startEventStreaming(const StartEventStreamingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return startEventStreamingWithOptions(request, runtime);
}

/**
 * @summary Tests whether the event pattern matches the provided JSON-formatted event.
 *
 * @description Tests whether the event pattern matches the provided JSON-formatted event.
 *
 * @param request TestEventPatternRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TestEventPatternResponse
 */
TestEventPatternResponse Client::testEventPatternWithOptions(const TestEventPatternRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEvent()) {
    body["Event"] = request.getEvent();
  }

  if (!!request.hasEventPattern()) {
    body["EventPattern"] = request.getEventPattern();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "TestEventPattern"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TestEventPatternResponse>();
}

/**
 * @summary Tests whether the event pattern matches the provided JSON-formatted event.
 *
 * @description Tests whether the event pattern matches the provided JSON-formatted event.
 *
 * @param request TestEventPatternRequest
 * @return TestEventPatternResponse
 */
TestEventPatternResponse Client::testEventPattern(const TestEventPatternRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return testEventPatternWithOptions(request, runtime);
}

/**
 * @summary Checks whether the event source configuration is active.
 *
 * @description Returns a list of all external event sources.
 *
 * @param tmpReq TestEventSourceConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TestEventSourceConfigResponse
 */
TestEventSourceConfigResponse Client::testEventSourceConfigWithOptions(const TestEventSourceConfigRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  TestEventSourceConfigShrinkRequest request = TestEventSourceConfigShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasSourceMySQLParameters()) {
    request.setSourceMySQLParametersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSourceMySQLParameters(), "SourceMySQLParameters", "json"));
  }

  json body = {};
  if (!!request.hasSourceMySQLParametersShrink()) {
    body["SourceMySQLParameters"] = request.getSourceMySQLParametersShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "TestEventSourceConfig"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TestEventSourceConfigResponse>();
}

/**
 * @summary Checks whether the event source configuration is active.
 *
 * @description Returns a list of all external event sources.
 *
 * @param request TestEventSourceConfigRequest
 * @return TestEventSourceConfigResponse
 */
TestEventSourceConfigResponse Client::testEventSourceConfig(const TestEventSourceConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return testEventSourceConfigWithOptions(request, runtime);
}

/**
 * @summary Updates a custom agent.
 *
 * @param tmpReq UpdateAgentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAgentResponse
 */
UpdateAgentResponse Client::updateAgentWithOptions(const UpdateAgentRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateAgentShrinkRequest request = UpdateAgentShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasMetadata()) {
    request.setMetadataShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getMetadata(), "Metadata", "json"));
  }

  json body = {};
  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasMcpServerId()) {
    body["McpServerId"] = request.getMcpServerId();
  }

  if (!!request.hasMcpServerName()) {
    body["McpServerName"] = request.getMcpServerName();
  }

  if (!!request.hasMetadataShrink()) {
    body["Metadata"] = request.getMetadataShrink();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  if (!!request.hasPrompt()) {
    body["Prompt"] = request.getPrompt();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateAgent"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAgentResponse>();
}

/**
 * @summary Updates a custom agent.
 *
 * @param request UpdateAgentRequest
 * @return UpdateAgentResponse
 */
UpdateAgentResponse Client::updateAgent(const UpdateAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateAgentWithOptions(request, runtime);
}

/**
 * @summary Updates an API destination.
 *
 * @description You can call this API operation to update an API destination.
 *
 * @param tmpReq UpdateApiDestinationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateApiDestinationResponse
 */
UpdateApiDestinationResponse Client::updateApiDestinationWithOptions(const UpdateApiDestinationRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateApiDestinationShrinkRequest request = UpdateApiDestinationShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasHttpApiParameters()) {
    request.setHttpApiParametersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getHttpApiParameters(), "HttpApiParameters", "json"));
  }

  json query = {};
  if (!!request.hasApiDestinationName()) {
    query["ApiDestinationName"] = request.getApiDestinationName();
  }

  if (!!request.hasConnectionName()) {
    query["ConnectionName"] = request.getConnectionName();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasHttpApiParametersShrink()) {
    query["HttpApiParameters"] = request.getHttpApiParametersShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateApiDestination"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateApiDestinationResponse>();
}

/**
 * @summary Updates an API destination.
 *
 * @description You can call this API operation to update an API destination.
 *
 * @param request UpdateApiDestinationRequest
 * @return UpdateApiDestinationResponse
 */
UpdateApiDestinationResponse Client::updateApiDestination(const UpdateApiDestinationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateApiDestinationWithOptions(request, runtime);
}

/**
 * @summary Updates connection configuration information.
 *
 * @description Updates connection configurations.
 *
 * @param tmpReq UpdateConnectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateConnectionResponse
 */
UpdateConnectionResponse Client::updateConnectionWithOptions(const UpdateConnectionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateConnectionShrinkRequest request = UpdateConnectionShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAuthParameters()) {
    request.setAuthParametersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAuthParameters(), "AuthParameters", "json"));
  }

  if (!!tmpReq.hasNetworkParameters()) {
    request.setNetworkParametersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getNetworkParameters(), "NetworkParameters", "json"));
  }

  if (!!tmpReq.hasParameters()) {
    request.setParametersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getParameters(), "Parameters", "json"));
  }

  json query = {};
  if (!!request.hasAuthParametersShrink()) {
    query["AuthParameters"] = request.getAuthParametersShrink();
  }

  if (!!request.hasConnectionName()) {
    query["ConnectionName"] = request.getConnectionName();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasNetworkParametersShrink()) {
    query["NetworkParameters"] = request.getNetworkParametersShrink();
  }

  if (!!request.hasParametersShrink()) {
    query["Parameters"] = request.getParametersShrink();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateConnection"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateConnectionResponse>();
}

/**
 * @summary Updates connection configuration information.
 *
 * @description Updates connection configurations.
 *
 * @param request UpdateConnectionRequest
 * @return UpdateConnectionResponse
 */
UpdateConnectionResponse Client::updateConnection(const UpdateConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateConnectionWithOptions(request, runtime);
}

/**
 * @summary Updates an event bus.
 *
 * @description Updates an event bus.
 *
 * @param request UpdateEventBusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateEventBusResponse
 */
UpdateEventBusResponse Client::updateEventBusWithOptions(const UpdateEventBusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasEventBusName()) {
    query["EventBusName"] = request.getEventBusName();
  }

  json body = {};
  if (!!request.hasTags()) {
    body["Tags"] = request.getTags();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateEventBus"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateEventBusResponse>();
}

/**
 * @summary Updates an event bus.
 *
 * @description Updates an event bus.
 *
 * @param request UpdateEventBusRequest
 * @return UpdateEventBusResponse
 */
UpdateEventBusResponse Client::updateEventBus(const UpdateEventBusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateEventBusWithOptions(request, runtime);
}

/**
 * @summary Updates the EventHouse runtime.
 *
 * @param request UpdateEventHouseRuntimeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateEventHouseRuntimeResponse
 */
UpdateEventHouseRuntimeResponse Client::updateEventHouseRuntimeWithOptions(const UpdateEventHouseRuntimeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCu()) {
    query["Cu"] = request.getCu();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateEventHouseRuntime"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateEventHouseRuntimeResponse>();
}

/**
 * @summary Updates the EventHouse runtime.
 *
 * @param request UpdateEventHouseRuntimeRequest
 * @return UpdateEventHouseRuntimeResponse
 */
UpdateEventHouseRuntimeResponse Client::updateEventHouseRuntime(const UpdateEventHouseRuntimeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateEventHouseRuntimeWithOptions(request, runtime);
}

/**
 * @summary Updates the configuration of an event source.
 *
 * @description Updates the configuration of an event source.
 *
 * @param tmpReq UpdateEventSourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateEventSourceResponse
 */
UpdateEventSourceResponse Client::updateEventSourceWithOptions(const UpdateEventSourceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateEventSourceShrinkRequest request = UpdateEventSourceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasExternalSourceConfig()) {
    request.setExternalSourceConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getExternalSourceConfig(), "ExternalSourceConfig", "json"));
  }

  if (!!tmpReq.hasSourceHttpEventParameters()) {
    request.setSourceHttpEventParametersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSourceHttpEventParameters(), "SourceHttpEventParameters", "json"));
  }

  if (!!tmpReq.hasSourceKafkaParameters()) {
    request.setSourceKafkaParametersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSourceKafkaParameters(), "SourceKafkaParameters", "json"));
  }

  if (!!tmpReq.hasSourceMNSParameters()) {
    request.setSourceMNSParametersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSourceMNSParameters(), "SourceMNSParameters", "json"));
  }

  if (!!tmpReq.hasSourceOSSEventParameters()) {
    request.setSourceOSSEventParametersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSourceOSSEventParameters(), "SourceOSSEventParameters", "json"));
  }

  if (!!tmpReq.hasSourceRabbitMQParameters()) {
    request.setSourceRabbitMQParametersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSourceRabbitMQParameters(), "SourceRabbitMQParameters", "json"));
  }

  if (!!tmpReq.hasSourceRocketMQParameters()) {
    request.setSourceRocketMQParametersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSourceRocketMQParameters(), "SourceRocketMQParameters", "json"));
  }

  if (!!tmpReq.hasSourceSLSParameters()) {
    request.setSourceSLSParametersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSourceSLSParameters(), "SourceSLSParameters", "json"));
  }

  if (!!tmpReq.hasSourceScheduledEventParameters()) {
    request.setSourceScheduledEventParametersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSourceScheduledEventParameters(), "SourceScheduledEventParameters", "json"));
  }

  json body = {};
  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasEventBusName()) {
    body["EventBusName"] = request.getEventBusName();
  }

  if (!!request.hasEventSourceName()) {
    body["EventSourceName"] = request.getEventSourceName();
  }

  if (!!request.hasExternalSourceConfigShrink()) {
    body["ExternalSourceConfig"] = request.getExternalSourceConfigShrink();
  }

  if (!!request.hasExternalSourceType()) {
    body["ExternalSourceType"] = request.getExternalSourceType();
  }

  if (!!request.hasLinkedExternalSource()) {
    body["LinkedExternalSource"] = request.getLinkedExternalSource();
  }

  if (!!request.hasSourceHttpEventParametersShrink()) {
    body["SourceHttpEventParameters"] = request.getSourceHttpEventParametersShrink();
  }

  if (!!request.hasSourceKafkaParametersShrink()) {
    body["SourceKafkaParameters"] = request.getSourceKafkaParametersShrink();
  }

  if (!!request.hasSourceMNSParametersShrink()) {
    body["SourceMNSParameters"] = request.getSourceMNSParametersShrink();
  }

  if (!!request.hasSourceOSSEventParametersShrink()) {
    body["SourceOSSEventParameters"] = request.getSourceOSSEventParametersShrink();
  }

  if (!!request.hasSourceRabbitMQParametersShrink()) {
    body["SourceRabbitMQParameters"] = request.getSourceRabbitMQParametersShrink();
  }

  if (!!request.hasSourceRocketMQParametersShrink()) {
    body["SourceRocketMQParameters"] = request.getSourceRocketMQParametersShrink();
  }

  if (!!request.hasSourceSLSParametersShrink()) {
    body["SourceSLSParameters"] = request.getSourceSLSParametersShrink();
  }

  if (!!request.hasSourceScheduledEventParametersShrink()) {
    body["SourceScheduledEventParameters"] = request.getSourceScheduledEventParametersShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateEventSource"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateEventSourceResponse>();
}

/**
 * @summary Updates the configuration of an event source.
 *
 * @description Updates the configuration of an event source.
 *
 * @param request UpdateEventSourceRequest
 * @return UpdateEventSourceResponse
 */
UpdateEventSourceResponse Client::updateEventSource(const UpdateEventSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateEventSourceWithOptions(request, runtime);
}

/**
 * @summary Modifies the basic information, event source information, event filtering pattern, or event target information of an event stream.
 *
 * @description Modifies the basic information, event source information, event filtering pattern, or event target information of an event stream.
 *
 * @param tmpReq UpdateEventStreamingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateEventStreamingResponse
 */
UpdateEventStreamingResponse Client::updateEventStreamingWithOptions(const UpdateEventStreamingRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateEventStreamingShrinkRequest request = UpdateEventStreamingShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasRunOptions()) {
    request.setRunOptionsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRunOptions(), "RunOptions", "json"));
  }

  if (!!tmpReq.hasSink()) {
    request.setSinkShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSink(), "Sink", "json"));
  }

  if (!!tmpReq.hasSource()) {
    request.setSourceShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSource(), "Source", "json"));
  }

  if (!!tmpReq.hasTransforms()) {
    request.setTransformsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTransforms(), "Transforms", "json"));
  }

  json body = {};
  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasEventStreamingName()) {
    body["EventStreamingName"] = request.getEventStreamingName();
  }

  if (!!request.hasFilterPattern()) {
    body["FilterPattern"] = request.getFilterPattern();
  }

  if (!!request.hasMetadata()) {
    body["Metadata"] = request.getMetadata();
  }

  if (!!request.hasRunOptionsShrink()) {
    body["RunOptions"] = request.getRunOptionsShrink();
  }

  if (!!request.hasSinkShrink()) {
    body["Sink"] = request.getSinkShrink();
  }

  if (!!request.hasSourceShrink()) {
    body["Source"] = request.getSourceShrink();
  }

  if (!!request.hasTransformsShrink()) {
    body["Transforms"] = request.getTransformsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateEventStreaming"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateEventStreamingResponse>();
}

/**
 * @summary Modifies the basic information, event source information, event filtering pattern, or event target information of an event stream.
 *
 * @description Modifies the basic information, event source information, event filtering pattern, or event target information of an event stream.
 *
 * @param request UpdateEventStreamingRequest
 * @return UpdateEventStreamingResponse
 */
UpdateEventStreamingResponse Client::updateEventStreaming(const UpdateEventStreamingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateEventStreamingWithOptions(request, runtime);
}

/**
 * @summary Querying an event stream
 *
 * @description Updates the billing method, compute unit (CU) resources, and other configurations of an event stream.
 *
 * @param request UpdateEventStreamingBusinessOptionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateEventStreamingBusinessOptionResponse
 */
UpdateEventStreamingBusinessOptionResponse Client::updateEventStreamingBusinessOptionWithOptions(const UpdateEventStreamingBusinessOptionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBusinessMode()) {
    body["BusinessMode"] = request.getBusinessMode();
  }

  if (!!request.hasEventStreamingName()) {
    body["EventStreamingName"] = request.getEventStreamingName();
  }

  if (!!request.hasMaxCapacityUnitCount()) {
    body["MaxCapacityUnitCount"] = request.getMaxCapacityUnitCount();
  }

  if (!!request.hasMinCapacityUnitCount()) {
    body["MinCapacityUnitCount"] = request.getMinCapacityUnitCount();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateEventStreamingBusinessOption"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateEventStreamingBusinessOptionResponse>();
}

/**
 * @summary Querying an event stream
 *
 * @description Updates the billing method, compute unit (CU) resources, and other configurations of an event stream.
 *
 * @param request UpdateEventStreamingBusinessOptionRequest
 * @return UpdateEventStreamingBusinessOptionResponse
 */
UpdateEventStreamingBusinessOptionResponse Client::updateEventStreamingBusinessOption(const UpdateEventStreamingBusinessOptionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateEventStreamingBusinessOptionWithOptions(request, runtime);
}

/**
 * @summary Updates a knowledge base.
 *
 * @param tmpReq UpdateKnowledgeBaseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateKnowledgeBaseResponse
 */
UpdateKnowledgeBaseResponse Client::updateKnowledgeBaseWithOptions(const UpdateKnowledgeBaseRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateKnowledgeBaseShrinkRequest request = UpdateKnowledgeBaseShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasChunkConfiguration()) {
    request.setChunkConfigurationShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getChunkConfiguration(), "ChunkConfiguration", "json"));
  }

  if (!!tmpReq.hasSearchConfiguration()) {
    request.setSearchConfigurationShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSearchConfiguration(), "SearchConfiguration", "json"));
  }

  json query = {};
  if (!!request.hasCatalog()) {
    query["Catalog"] = request.getCatalog();
  }

  if (!!request.hasChunkConfigurationShrink()) {
    query["ChunkConfiguration"] = request.getChunkConfigurationShrink();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasKnowledgeBaseName()) {
    query["KnowledgeBaseName"] = request.getKnowledgeBaseName();
  }

  if (!!request.hasNamespace()) {
    query["Namespace"] = request.getNamespace();
  }

  if (!!request.hasSearchConfigurationShrink()) {
    query["SearchConfiguration"] = request.getSearchConfigurationShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateKnowledgeBase"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateKnowledgeBaseResponse>();
}

/**
 * @summary Updates a knowledge base.
 *
 * @param request UpdateKnowledgeBaseRequest
 * @return UpdateKnowledgeBaseResponse
 */
UpdateKnowledgeBaseResponse Client::updateKnowledgeBase(const UpdateKnowledgeBaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateKnowledgeBaseWithOptions(request, runtime);
}

/**
 * @summary Modify namespace
 *
 * @param request UpdateNamespaceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateNamespaceResponse
 */
UpdateNamespaceResponse Client::updateNamespaceWithOptions(const UpdateNamespaceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalog()) {
    query["Catalog"] = request.getCatalog();
  }

  if (!!request.hasComment()) {
    query["Comment"] = request.getComment();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  json body = {};
  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateNamespace"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateNamespaceResponse>();
}

/**
 * @summary Modify namespace
 *
 * @param request UpdateNamespaceRequest
 * @return UpdateNamespaceResponse
 */
UpdateNamespaceResponse Client::updateNamespace(const UpdateNamespaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateNamespaceWithOptions(request, runtime);
}

/**
 * @summary Updates the configurations of an event rule.
 *
 * @description You can call this API operation to update the configurations of an event rule.
 *
 * @param request UpdateRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateRuleResponse
 */
UpdateRuleResponse Client::updateRuleWithOptions(const UpdateRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasEventBusName()) {
    query["EventBusName"] = request.getEventBusName();
  }

  if (!!request.hasFilterPattern()) {
    query["FilterPattern"] = request.getFilterPattern();
  }

  if (!!request.hasRuleName()) {
    query["RuleName"] = request.getRuleName();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateRule"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateRuleResponse>();
}

/**
 * @summary Updates the configurations of an event rule.
 *
 * @description You can call this API operation to update the configurations of an event rule.
 *
 * @param request UpdateRuleRequest
 * @return UpdateRuleResponse
 */
UpdateRuleResponse Client::updateRule(const UpdateRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateRuleWithOptions(request, runtime);
}

/**
 * @summary Update table
 *
 * @description Updates the configuration of an event rule.
 *
 * @param tmpReq UpdateTableRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateTableResponse
 */
UpdateTableResponse Client::updateTableWithOptions(const UpdateTableRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateTableShrinkRequest request = UpdateTableShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAddColumn()) {
    request.setAddColumnShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAddColumn(), "AddColumn", "json"));
  }

  if (!!tmpReq.hasDeleteColumn()) {
    request.setDeleteColumnShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDeleteColumn(), "DeleteColumn", "json"));
  }

  if (!!tmpReq.hasRenameColumn()) {
    request.setRenameColumnShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRenameColumn(), "RenameColumn", "json"));
  }

  if (!!tmpReq.hasUpdateColumnComment()) {
    request.setUpdateColumnCommentShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getUpdateColumnComment(), "UpdateColumnComment", "json"));
  }

  if (!!tmpReq.hasUpdateColumnType()) {
    request.setUpdateColumnTypeShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getUpdateColumnType(), "UpdateColumnType", "json"));
  }

  if (!!tmpReq.hasUpdateRetentionPolicy()) {
    request.setUpdateRetentionPolicyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getUpdateRetentionPolicy(), "UpdateRetentionPolicy", "json"));
  }

  json query = {};
  if (!!request.hasAddColumnShrink()) {
    query["AddColumn"] = request.getAddColumnShrink();
  }

  if (!!request.hasCatalog()) {
    query["Catalog"] = request.getCatalog();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDeleteColumnShrink()) {
    query["DeleteColumn"] = request.getDeleteColumnShrink();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasNamespace()) {
    query["Namespace"] = request.getNamespace();
  }

  if (!!request.hasRenameColumnShrink()) {
    query["RenameColumn"] = request.getRenameColumnShrink();
  }

  if (!!request.hasUpdateColumnCommentShrink()) {
    query["UpdateColumnComment"] = request.getUpdateColumnCommentShrink();
  }

  if (!!request.hasUpdateColumnTypeShrink()) {
    query["UpdateColumnType"] = request.getUpdateColumnTypeShrink();
  }

  if (!!request.hasUpdateComment()) {
    query["UpdateComment"] = request.getUpdateComment();
  }

  if (!!request.hasUpdateRetentionPolicyShrink()) {
    query["UpdateRetentionPolicy"] = request.getUpdateRetentionPolicyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateTable"},
    {"version" , "2020-04-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateTableResponse>();
}

/**
 * @summary Update table
 *
 * @description Updates the configuration of an event rule.
 *
 * @param request UpdateTableRequest
 * @return UpdateTableResponse
 */
UpdateTableResponse Client::updateTable(const UpdateTableRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateTableWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Eventbridge20200401