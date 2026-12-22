// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_EVENTBRIDGE20200401_HPP_
#define ALIBABACLOUD_EVENTBRIDGE20200401_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Eventbridge20200401Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Eventbridge20200401.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Performs a natural language query.
       *
       * @param request AskLumaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AskLumaResponse
       */
      Models::AskLumaResponse askLumaWithOptions(const Models::AskLumaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a natural language query.
       *
       * @param request AskLumaRequest
       * @return AskLumaResponse
       */
      Models::AskLumaResponse askLuma(const Models::AskLumaRequest &request);

      /**
       * @summary Checks whether the account has service-linked role authorization.
       *
       * @description Checks whether a service-linked role exists based on the name of the service-linked role.
       *
       * @param request CheckServiceLinkedRoleForProductRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckServiceLinkedRoleForProductResponse
       */
      Models::CheckServiceLinkedRoleForProductResponse checkServiceLinkedRoleForProductWithOptions(const Models::CheckServiceLinkedRoleForProductRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether the account has service-linked role authorization.
       *
       * @description Checks whether a service-linked role exists based on the name of the service-linked role.
       *
       * @param request CheckServiceLinkedRoleForProductRequest
       * @return CheckServiceLinkedRoleForProductResponse
       */
      Models::CheckServiceLinkedRoleForProductResponse checkServiceLinkedRoleForProduct(const Models::CheckServiceLinkedRoleForProductRequest &request);

      /**
       * @summary Creates a custom agent.
       *
       * @param tmpReq CreateAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAgentResponse
       */
      Models::CreateAgentResponse createAgentWithOptions(const Models::CreateAgentRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a custom agent.
       *
       * @param request CreateAgentRequest
       * @return CreateAgentResponse
       */
      Models::CreateAgentResponse createAgent(const Models::CreateAgentRequest &request);

      /**
       * @summary Creates API destination information.
       *
       * @description Creates API destination information.
       *
       * @param tmpReq CreateApiDestinationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateApiDestinationResponse
       */
      Models::CreateApiDestinationResponse createApiDestinationWithOptions(const Models::CreateApiDestinationRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates API destination information.
       *
       * @description Creates API destination information.
       *
       * @param request CreateApiDestinationRequest
       * @return CreateApiDestinationResponse
       */
      Models::CreateApiDestinationResponse createApiDestination(const Models::CreateApiDestinationRequest &request);

      /**
       * @summary Creates a connection configuration.
       *
       * @description Creates a connection configuration.
       *
       * @param tmpReq CreateConnectionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateConnectionResponse
       */
      Models::CreateConnectionResponse createConnectionWithOptions(const Models::CreateConnectionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a connection configuration.
       *
       * @description Creates a connection configuration.
       *
       * @param request CreateConnectionRequest
       * @return CreateConnectionResponse
       */
      Models::CreateConnectionResponse createConnection(const Models::CreateConnectionRequest &request);

      /**
       * @summary Creates an event bus.
       *
       * @description Creates an event bus.
       *
       * @param request CreateEventBusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateEventBusResponse
       */
      Models::CreateEventBusResponse createEventBusWithOptions(const Models::CreateEventBusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an event bus.
       *
       * @description Creates an event bus.
       *
       * @param request CreateEventBusRequest
       * @return CreateEventBusResponse
       */
      Models::CreateEventBusResponse createEventBus(const Models::CreateEventBusRequest &request);

      /**
       * @summary Creates an external event source.
       *
       * @description Creates an external event source.
       *
       * @param tmpReq CreateEventSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateEventSourceResponse
       */
      Models::CreateEventSourceResponse createEventSourceWithOptions(const Models::CreateEventSourceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an external event source.
       *
       * @description Creates an external event source.
       *
       * @param request CreateEventSourceRequest
       * @return CreateEventSourceResponse
       */
      Models::CreateEventSourceResponse createEventSource(const Models::CreateEventSourceRequest &request);

      /**
       * @summary Creates an event stream.
       *
       * @description Creates an event stream.
       *
       * @param tmpReq CreateEventStreamingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateEventStreamingResponse
       */
      Models::CreateEventStreamingResponse createEventStreamingWithOptions(const Models::CreateEventStreamingRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an event stream.
       *
       * @description Creates an event stream.
       *
       * @param request CreateEventStreamingRequest
       * @return CreateEventStreamingResponse
       */
      Models::CreateEventStreamingResponse createEventStreaming(const Models::CreateEventStreamingRequest &request);

      /**
       * @summary Creates a knowledge base.
       *
       * @param tmpReq CreateKnowledgeBaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateKnowledgeBaseResponse
       */
      Models::CreateKnowledgeBaseResponse createKnowledgeBaseWithOptions(const Models::CreateKnowledgeBaseRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a knowledge base.
       *
       * @param request CreateKnowledgeBaseRequest
       * @return CreateKnowledgeBaseResponse
       */
      Models::CreateKnowledgeBaseResponse createKnowledgeBase(const Models::CreateKnowledgeBaseRequest &request);

      /**
       * @summary Creates a namespace.
       *
       * @param request CreateNamespaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateNamespaceResponse
       */
      Models::CreateNamespaceResponse createNamespaceWithOptions(const Models::CreateNamespaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a namespace.
       *
       * @param request CreateNamespaceRequest
       * @return CreateNamespaceResponse
       */
      Models::CreateNamespaceResponse createNamespace(const Models::CreateNamespaceRequest &request);

      /**
       * @summary Creates an event rule.
       *
       * @description Creates an event rule.
       *
       * @param tmpReq CreateRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateRuleResponse
       */
      Models::CreateRuleResponse createRuleWithOptions(const Models::CreateRuleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an event rule.
       *
       * @description Creates an event rule.
       *
       * @param request CreateRuleRequest
       * @return CreateRuleResponse
       */
      Models::CreateRuleResponse createRule(const Models::CreateRuleRequest &request);

      /**
       * @summary Creates a service-linked role based on the service-linked role name associated with a product.
       *
       * @description Creates a service-linked role based on the service-linked role name associated with a product.
       *
       * @param request CreateServiceLinkedRoleForProductRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateServiceLinkedRoleForProductResponse
       */
      Models::CreateServiceLinkedRoleForProductResponse createServiceLinkedRoleForProductWithOptions(const Models::CreateServiceLinkedRoleForProductRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a service-linked role based on the service-linked role name associated with a product.
       *
       * @description Creates a service-linked role based on the service-linked role name associated with a product.
       *
       * @param request CreateServiceLinkedRoleForProductRequest
       * @return CreateServiceLinkedRoleForProductResponse
       */
      Models::CreateServiceLinkedRoleForProductResponse createServiceLinkedRoleForProduct(const Models::CreateServiceLinkedRoleForProductRequest &request);

      /**
       * @summary Creates a data catalog.
       *
       * @description Creates an event target under a specified rule.
       *
       * @param tmpReq CreateTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateTableResponse
       */
      Models::CreateTableResponse createTableWithOptions(const Models::CreateTableRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a data catalog.
       *
       * @description Creates an event target under a specified rule.
       *
       * @param request CreateTableRequest
       * @return CreateTableResponse
       */
      Models::CreateTableResponse createTable(const Models::CreateTableRequest &request);

      /**
       * @summary Deletes a custom agent.
       *
       * @param request DeleteAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAgentResponse
       */
      Models::DeleteAgentResponse deleteAgentWithOptions(const Models::DeleteAgentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a custom agent.
       *
       * @param request DeleteAgentRequest
       * @return DeleteAgentResponse
       */
      Models::DeleteAgentResponse deleteAgent(const Models::DeleteAgentRequest &request);

      /**
       * @summary Deletes an API destination.
       *
       * @description Deletes a specified API destination.
       *
       * @param request DeleteApiDestinationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteApiDestinationResponse
       */
      Models::DeleteApiDestinationResponse deleteApiDestinationWithOptions(const Models::DeleteApiDestinationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an API destination.
       *
       * @description Deletes a specified API destination.
       *
       * @param request DeleteApiDestinationRequest
       * @return DeleteApiDestinationResponse
       */
      Models::DeleteApiDestinationResponse deleteApiDestination(const Models::DeleteApiDestinationRequest &request);

      /**
       * @summary Deletes the specified connection configuration.
       *
       * @description Deletes the specified connection configuration.
       *
       * @param request DeleteConnectionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteConnectionResponse
       */
      Models::DeleteConnectionResponse deleteConnectionWithOptions(const Models::DeleteConnectionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the specified connection configuration.
       *
       * @description Deletes the specified connection configuration.
       *
       * @param request DeleteConnectionRequest
       * @return DeleteConnectionResponse
       */
      Models::DeleteConnectionResponse deleteConnection(const Models::DeleteConnectionRequest &request);

      /**
       * @summary Deletes a data integration job.
       *
       * @param tmpReq DeleteEventAnalysisJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteEventAnalysisJobResponse
       */
      Models::DeleteEventAnalysisJobResponse deleteEventAnalysisJobWithOptions(const Models::DeleteEventAnalysisJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a data integration job.
       *
       * @param request DeleteEventAnalysisJobRequest
       * @return DeleteEventAnalysisJobResponse
       */
      Models::DeleteEventAnalysisJobResponse deleteEventAnalysisJob(const Models::DeleteEventAnalysisJobRequest &request);

      /**
       * @summary Deletes an event bus.
       *
       * @description Deletes an event bus.
       *
       * @param request DeleteEventBusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteEventBusResponse
       */
      Models::DeleteEventBusResponse deleteEventBusWithOptions(const Models::DeleteEventBusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an event bus.
       *
       * @description Deletes an event bus.
       *
       * @param request DeleteEventBusRequest
       * @return DeleteEventBusResponse
       */
      Models::DeleteEventBusResponse deleteEventBus(const Models::DeleteEventBusRequest &request);

      /**
       * @summary Deletes an EventHouse runtime.
       *
       * @param request DeleteEventHouseRuntimeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteEventHouseRuntimeResponse
       */
      Models::DeleteEventHouseRuntimeResponse deleteEventHouseRuntimeWithOptions(const Models::DeleteEventHouseRuntimeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an EventHouse runtime.
       *
       * @param request DeleteEventHouseRuntimeRequest
       * @return DeleteEventHouseRuntimeResponse
       */
      Models::DeleteEventHouseRuntimeResponse deleteEventHouseRuntime(const Models::DeleteEventHouseRuntimeRequest &request);

      /**
       * @summary Deletes an event source.
       *
       * @description Deletes an event source.
       *
       * @param request DeleteEventSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteEventSourceResponse
       */
      Models::DeleteEventSourceResponse deleteEventSourceWithOptions(const Models::DeleteEventSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an event source.
       *
       * @description Deletes an event source.
       *
       * @param request DeleteEventSourceRequest
       * @return DeleteEventSourceResponse
       */
      Models::DeleteEventSourceResponse deleteEventSource(const Models::DeleteEventSourceRequest &request);

      /**
       * @summary Deletes an event stream.
       *
       * @description Deletes an event stream.
       *
       * @param request DeleteEventStreamingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteEventStreamingResponse
       */
      Models::DeleteEventStreamingResponse deleteEventStreamingWithOptions(const Models::DeleteEventStreamingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an event stream.
       *
       * @description Deletes an event stream.
       *
       * @param request DeleteEventStreamingRequest
       * @return DeleteEventStreamingResponse
       */
      Models::DeleteEventStreamingResponse deleteEventStreaming(const Models::DeleteEventStreamingRequest &request);

      /**
       * @summary Deletes a knowledge base.
       *
       * @param request DeleteKnowledgeBaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteKnowledgeBaseResponse
       */
      Models::DeleteKnowledgeBaseResponse deleteKnowledgeBaseWithOptions(const Models::DeleteKnowledgeBaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a knowledge base.
       *
       * @param request DeleteKnowledgeBaseRequest
       * @return DeleteKnowledgeBaseResponse
       */
      Models::DeleteKnowledgeBaseResponse deleteKnowledgeBase(const Models::DeleteKnowledgeBaseRequest &request);

      /**
       * @summary Deletes a namespace.
       *
       * @param request DeleteNamespaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteNamespaceResponse
       */
      Models::DeleteNamespaceResponse deleteNamespaceWithOptions(const Models::DeleteNamespaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a namespace.
       *
       * @param request DeleteNamespaceRequest
       * @return DeleteNamespaceResponse
       */
      Models::DeleteNamespaceResponse deleteNamespace(const Models::DeleteNamespaceRequest &request);

      /**
       * @summary Deletes an event rule.
       *
       * @description Deletes an event rule.
       *
       * @param request DeleteRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteRuleResponse
       */
      Models::DeleteRuleResponse deleteRuleWithOptions(const Models::DeleteRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an event rule.
       *
       * @description Deletes an event rule.
       *
       * @param request DeleteRuleRequest
       * @return DeleteRuleResponse
       */
      Models::DeleteRuleResponse deleteRule(const Models::DeleteRuleRequest &request);

      /**
       * @summary Delete table
       *
       * @param request DeleteTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteTableResponse
       */
      Models::DeleteTableResponse deleteTableWithOptions(const Models::DeleteTableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Delete table
       *
       * @param request DeleteTableRequest
       * @return DeleteTableResponse
       */
      Models::DeleteTableResponse deleteTable(const Models::DeleteTableRequest &request);

      /**
       * @summary Deletes one or more event targets of an event rule.
       *
       * @description You can call this API operation to delete one or more event targets of an event rule.
       *
       * @param tmpReq DeleteTargetsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteTargetsResponse
       */
      Models::DeleteTargetsResponse deleteTargetsWithOptions(const Models::DeleteTargetsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes one or more event targets of an event rule.
       *
       * @description You can call this API operation to delete one or more event targets of an event rule.
       *
       * @param request DeleteTargetsRequest
       * @return DeleteTargetsResponse
       */
      Models::DeleteTargetsResponse deleteTargets(const Models::DeleteTargetsRequest &request);

      /**
       * @summary Disables an event rule.
       *
       * @description You can call this API operation to disable an event rule.
       *
       * @param request DisableRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableRuleResponse
       */
      Models::DisableRuleResponse disableRuleWithOptions(const Models::DisableRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables an event rule.
       *
       * @description You can call this API operation to disable an event rule.
       *
       * @param request DisableRuleRequest
       * @return DisableRuleResponse
       */
      Models::DisableRuleResponse disableRule(const Models::DisableRuleRequest &request);

      /**
       * @summary Discovers the schema and simple data of an event source, such as MySQL.
       *
       * @description Discovers information about an event source.
       *
       * @param tmpReq DiscoverEventSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DiscoverEventSourceResponse
       */
      Models::DiscoverEventSourceResponse discoverEventSourceWithOptions(const Models::DiscoverEventSourceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Discovers the schema and simple data of an event source, such as MySQL.
       *
       * @description Discovers information about an event source.
       *
       * @param request DiscoverEventSourceRequest
       * @return DiscoverEventSourceResponse
       */
      Models::DiscoverEventSourceResponse discoverEventSource(const Models::DiscoverEventSourceRequest &request);

      /**
       * @summary Enables an event rule.
       *
       * @description You can call this API operation to enable an event rule.
       *
       * @param request EnableRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableRuleResponse
       */
      Models::EnableRuleResponse enableRuleWithOptions(const Models::EnableRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables an event rule.
       *
       * @description You can call this API operation to enable an event rule.
       *
       * @param request EnableRuleRequest
       * @return EnableRuleResponse
       */
      Models::EnableRuleResponse enableRule(const Models::EnableRuleRequest &request);

      /**
       * @summary Queries events in the event analysis feature.
       *
       * @param tmpReq EventCenterQueryEventsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EventCenterQueryEventsResponse
       */
      Models::EventCenterQueryEventsResponse eventCenterQueryEventsWithOptions(const Models::EventCenterQueryEventsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries events in the event analysis feature.
       *
       * @param request EventCenterQueryEventsRequest
       * @return EventCenterQueryEventsResponse
       */
      Models::EventCenterQueryEventsResponse eventCenterQueryEvents(const Models::EventCenterQueryEventsRequest &request);

      /**
       * @summary Initiates an agent data semantics generation task.
       *
       * @param request GenerateAgentDataSemanticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GenerateAgentDataSemanticsResponse
       */
      Models::GenerateAgentDataSemanticsResponse generateAgentDataSemanticsWithOptions(const Models::GenerateAgentDataSemanticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates an agent data semantics generation task.
       *
       * @param request GenerateAgentDataSemanticsRequest
       * @return GenerateAgentDataSemanticsResponse
       */
      Models::GenerateAgentDataSemanticsResponse generateAgentDataSemantics(const Models::GenerateAgentDataSemanticsRequest &request);

      /**
       * @summary Retrieves Agent metadata.
       *
       * @param request GetAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgentResponse
       */
      Models::GetAgentResponse getAgentWithOptions(const Models::GetAgentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves Agent metadata.
       *
       * @param request GetAgentRequest
       * @return GetAgentResponse
       */
      Models::GetAgentResponse getAgent(const Models::GetAgentRequest &request);

      /**
       * @summary Retrieves the currently effective data semantics of an agent.
       *
       * @param request GetAgentDataSemanticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgentDataSemanticsResponse
       */
      Models::GetAgentDataSemanticsResponse getAgentDataSemanticsWithOptions(const Models::GetAgentDataSemanticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the currently effective data semantics of an agent.
       *
       * @param request GetAgentDataSemanticsRequest
       * @return GetAgentDataSemanticsResponse
       */
      Models::GetAgentDataSemanticsResponse getAgentDataSemantics(const Models::GetAgentDataSemanticsRequest &request);

      /**
       * @summary Queries the information about an API destination.
       *
       * @description You can call this API operation to query the information about an API destination.
       *
       * @param request GetApiDestinationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetApiDestinationResponse
       */
      Models::GetApiDestinationResponse getApiDestinationWithOptions(const Models::GetApiDestinationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about an API destination.
       *
       * @description You can call this API operation to query the information about an API destination.
       *
       * @param request GetApiDestinationRequest
       * @return GetApiDestinationResponse
       */
      Models::GetApiDestinationResponse getApiDestination(const Models::GetApiDestinationRequest &request);

      /**
       * @summary Retrieves a data catalog.
       *
       * @param request GetCatalogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCatalogResponse
       */
      Models::GetCatalogResponse getCatalogWithOptions(const Models::GetCatalogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a data catalog.
       *
       * @param request GetCatalogRequest
       * @return GetCatalogResponse
       */
      Models::GetCatalogResponse getCatalog(const Models::GetCatalogRequest &request);

      /**
       * @summary Retrieves the details of a chunk.
       *
       * @param request GetChunkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetChunkResponse
       */
      Models::GetChunkResponse getChunkWithOptions(const Models::GetChunkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a chunk.
       *
       * @param request GetChunkRequest
       * @return GetChunkResponse
       */
      Models::GetChunkResponse getChunk(const Models::GetChunkRequest &request);

      /**
       * @summary Queries the configuration of a single connection.
       *
       * @description Queries the configuration of a single connection.
       *
       * @param request GetConnectionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetConnectionResponse
       */
      Models::GetConnectionResponse getConnectionWithOptions(const Models::GetConnectionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the configuration of a single connection.
       *
       * @description Queries the configuration of a single connection.
       *
       * @param request GetConnectionRequest
       * @return GetConnectionResponse
       */
      Models::GetConnectionResponse getConnection(const Models::GetConnectionRequest &request);

      /**
       * @summary Queries the details of a document.
       *
       * @param request GetDocumentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDocumentResponse
       */
      Models::GetDocumentResponse getDocumentWithOptions(const Models::GetDocumentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a document.
       *
       * @param request GetDocumentRequest
       * @return GetDocumentResponse
       */
      Models::GetDocumentResponse getDocument(const Models::GetDocumentRequest &request);

      /**
       * @summary Retrieves the download URL for a document.
       *
       * @param request GetDocumentDownloadUrlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDocumentDownloadUrlResponse
       */
      Models::GetDocumentDownloadUrlResponse getDocumentDownloadUrlWithOptions(const Models::GetDocumentDownloadUrlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the download URL for a document.
       *
       * @param request GetDocumentDownloadUrlRequest
       * @return GetDocumentDownloadUrlResponse
       */
      Models::GetDocumentDownloadUrlResponse getDocumentDownloadUrl(const Models::GetDocumentDownloadUrlRequest &request);

      /**
       * @summary Retrieves the details of an event bus.
       *
       * @description Retrieves the details of an event bus.
       *
       * @param request GetEventBusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetEventBusResponse
       */
      Models::GetEventBusResponse getEventBusWithOptions(const Models::GetEventBusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of an event bus.
       *
       * @description Retrieves the details of an event bus.
       *
       * @param request GetEventBusRequest
       * @return GetEventBusResponse
       */
      Models::GetEventBusResponse getEventBus(const Models::GetEventBusRequest &request);

      /**
       * @summary Queries the status and operation progress of an EventHouse runtime.
       *
       * @param request GetEventHouseRuntimeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetEventHouseRuntimeResponse
       */
      Models::GetEventHouseRuntimeResponse getEventHouseRuntimeWithOptions(const Models::GetEventHouseRuntimeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status and operation progress of an EventHouse runtime.
       *
       * @param request GetEventHouseRuntimeRequest
       * @return GetEventHouseRuntimeResponse
       */
      Models::GetEventHouseRuntimeResponse getEventHouseRuntime(const Models::GetEventHouseRuntimeRequest &request);

      /**
       * @summary Retrieves the details of an event stream.
       *
       * @description Retrieves the details of an event stream.
       *
       * @param request GetEventStreamingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetEventStreamingResponse
       */
      Models::GetEventStreamingResponse getEventStreamingWithOptions(const Models::GetEventStreamingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of an event stream.
       *
       * @description Retrieves the details of an event stream.
       *
       * @param request GetEventStreamingRequest
       * @return GetEventStreamingResponse
       */
      Models::GetEventStreamingResponse getEventStreaming(const Models::GetEventStreamingRequest &request);

      /**
       * @summary Retrieves the generation progress of data semantics for an agent.
       *
       * @param request GetGenerateAgentDataSemanticsProgressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetGenerateAgentDataSemanticsProgressResponse
       */
      Models::GetGenerateAgentDataSemanticsProgressResponse getGenerateAgentDataSemanticsProgressWithOptions(const Models::GetGenerateAgentDataSemanticsProgressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the generation progress of data semantics for an agent.
       *
       * @param request GetGenerateAgentDataSemanticsProgressRequest
       * @return GetGenerateAgentDataSemanticsProgressResponse
       */
      Models::GetGenerateAgentDataSemanticsProgressResponse getGenerateAgentDataSemanticsProgress(const Models::GetGenerateAgentDataSemanticsProgressRequest &request);

      /**
       * @summary Queries the details of a knowledge base.
       *
       * @param request GetKnowledgeBaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetKnowledgeBaseResponse
       */
      Models::GetKnowledgeBaseResponse getKnowledgeBaseWithOptions(const Models::GetKnowledgeBaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a knowledge base.
       *
       * @param request GetKnowledgeBaseRequest
       * @return GetKnowledgeBaseResponse
       */
      Models::GetKnowledgeBaseResponse getKnowledgeBase(const Models::GetKnowledgeBaseRequest &request);

      /**
       * @summary Retrieves the details of a specified data catalog bound to a Luma Agent. You can only query data catalogs that are already bound to the Agent. A ResourceNotFound error is returned for unbound catalogs.
       *
       * @description Retrieves the details of a specified data catalog bound to a Luma Agent. You can only query data catalogs that are already bound to the Agent. A ResourceNotFound error is returned for unbound catalogs.
       *
       * @param request GetLumaCatalogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLumaCatalogResponse
       */
      Models::GetLumaCatalogResponse getLumaCatalogWithOptions(const Models::GetLumaCatalogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specified data catalog bound to a Luma Agent. You can only query data catalogs that are already bound to the Agent. A ResourceNotFound error is returned for unbound catalogs.
       *
       * @description Retrieves the details of a specified data catalog bound to a Luma Agent. You can only query data catalogs that are already bound to the Agent. A ResourceNotFound error is returned for unbound catalogs.
       *
       * @param request GetLumaCatalogRequest
       * @return GetLumaCatalogResponse
       */
      Models::GetLumaCatalogResponse getLumaCatalog(const Models::GetLumaCatalogRequest &request);

      /**
       * @summary Retrieves the full content of a specified text chunk from a knowledge base bound to a Luma Agent.
       *
       * @description Retrieves the full content of a specified text chunk from a knowledge base bound to a Luma Agent.
       *
       * @param request GetLumaChunkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLumaChunkResponse
       */
      Models::GetLumaChunkResponse getLumaChunkWithOptions(const Models::GetLumaChunkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the full content of a specified text chunk from a knowledge base bound to a Luma Agent.
       *
       * @description Retrieves the full content of a specified text chunk from a knowledge base bound to a Luma Agent.
       *
       * @param request GetLumaChunkRequest
       * @return GetLumaChunkResponse
       */
      Models::GetLumaChunkResponse getLumaChunk(const Models::GetLumaChunkRequest &request);

      /**
       * @summary Retrieves the details of a specified document in the knowledge base bound to a Luma Agent.
       *
       * @description Retrieves the details of a specified document in the knowledge base bound to a Luma Agent.
       *
       * @param request GetLumaDocumentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLumaDocumentResponse
       */
      Models::GetLumaDocumentResponse getLumaDocumentWithOptions(const Models::GetLumaDocumentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specified document in the knowledge base bound to a Luma Agent.
       *
       * @description Retrieves the details of a specified document in the knowledge base bound to a Luma Agent.
       *
       * @param request GetLumaDocumentRequest
       * @return GetLumaDocumentResponse
       */
      Models::GetLumaDocumentResponse getLumaDocument(const Models::GetLumaDocumentRequest &request);

      /**
       * @summary Retrieves a temporary download URL for a specified document in the knowledge base bound to a Luma Agent. The URL is valid for one hour by default.
       *
       * @description Retrieves a temporary download URL for a specified document in the knowledge base bound to a Luma Agent. The URL is valid for one hour by default.
       *
       * @param request GetLumaDocumentDownloadUrlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLumaDocumentDownloadUrlResponse
       */
      Models::GetLumaDocumentDownloadUrlResponse getLumaDocumentDownloadUrlWithOptions(const Models::GetLumaDocumentDownloadUrlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a temporary download URL for a specified document in the knowledge base bound to a Luma Agent. The URL is valid for one hour by default.
       *
       * @description Retrieves a temporary download URL for a specified document in the knowledge base bound to a Luma Agent. The URL is valid for one hour by default.
       *
       * @param request GetLumaDocumentDownloadUrlRequest
       * @return GetLumaDocumentDownloadUrlResponse
       */
      Models::GetLumaDocumentDownloadUrlResponse getLumaDocumentDownloadUrl(const Models::GetLumaDocumentDownloadUrlRequest &request);

      /**
       * @summary Retrieves the details of a specified knowledge base bound to a Luma Agent, including the vector model, chunking configuration, and retrieval configuration.
       *
       * @description Retrieves the details of a specified knowledge base bound to a Luma Agent, including the vector model, chunking configuration, and retrieval configuration.
       *
       * @param request GetLumaKnowledgeBaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLumaKnowledgeBaseResponse
       */
      Models::GetLumaKnowledgeBaseResponse getLumaKnowledgeBaseWithOptions(const Models::GetLumaKnowledgeBaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specified knowledge base bound to a Luma Agent, including the vector model, chunking configuration, and retrieval configuration.
       *
       * @description Retrieves the details of a specified knowledge base bound to a Luma Agent, including the vector model, chunking configuration, and retrieval configuration.
       *
       * @param request GetLumaKnowledgeBaseRequest
       * @return GetLumaKnowledgeBaseResponse
       */
      Models::GetLumaKnowledgeBaseResponse getLumaKnowledgeBase(const Models::GetLumaKnowledgeBaseRequest &request);

      /**
       * @summary Retrieves the details of a specified namespace bound to a Luma Agent. Only namespaces that are already bound to the Agent can be queried.
       *
       * @description Retrieves the details of a specified namespace bound to a Luma Agent. Only namespaces that are already bound to the Agent can be queried.
       *
       * @param request GetLumaNamespaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLumaNamespaceResponse
       */
      Models::GetLumaNamespaceResponse getLumaNamespaceWithOptions(const Models::GetLumaNamespaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specified namespace bound to a Luma Agent. Only namespaces that are already bound to the Agent can be queried.
       *
       * @description Retrieves the details of a specified namespace bound to a Luma Agent. Only namespaces that are already bound to the Agent can be queried.
       *
       * @param request GetLumaNamespaceRequest
       * @return GetLumaNamespaceResponse
       */
      Models::GetLumaNamespaceResponse getLumaNamespace(const Models::GetLumaNamespaceRequest &request);

      /**
       * @summary Retrieves the details of a specified event table bound to a Luma Agent, including column definitions and the data retention policy. Only event tables that are already bound to the Agent can be queried.
       *
       * @description Retrieves the details of a specified event table bound to a Luma Agent, including column definitions and the data retention policy. Only event tables that are already bound to the Agent can be queried.
       *
       * @param request GetLumaTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLumaTableResponse
       */
      Models::GetLumaTableResponse getLumaTableWithOptions(const Models::GetLumaTableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specified event table bound to a Luma Agent, including column definitions and the data retention policy. Only event tables that are already bound to the Agent can be queried.
       *
       * @description Retrieves the details of a specified event table bound to a Luma Agent, including column definitions and the data retention policy. Only event tables that are already bound to the Agent can be queried.
       *
       * @param request GetLumaTableRequest
       * @return GetLumaTableResponse
       */
      Models::GetLumaTableResponse getLumaTable(const Models::GetLumaTableRequest &request);

      /**
       * @summary Get namespace
       *
       * @param request GetNamespaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetNamespaceResponse
       */
      Models::GetNamespaceResponse getNamespaceWithOptions(const Models::GetNamespaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Get namespace
       *
       * @param request GetNamespaceRequest
       * @return GetNamespaceResponse
       */
      Models::GetNamespaceResponse getNamespace(const Models::GetNamespaceRequest &request);

      /**
       * @summary Retrieves the details of an event rule.
       *
       * @description Retrieves the details of an event rule.
       *
       * @param request GetRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRuleResponse
       */
      Models::GetRuleResponse getRuleWithOptions(const Models::GetRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of an event rule.
       *
       * @description Retrieves the details of an event rule.
       *
       * @param request GetRuleRequest
       * @return GetRuleResponse
       */
      Models::GetRuleResponse getRule(const Models::GetRuleRequest &request);

      /**
       * @summary Get Table
       *
       * @param request GetTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTableResponse
       */
      Models::GetTableResponse getTableWithOptions(const Models::GetTableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Get Table
       *
       * @param request GetTableRequest
       * @return GetTableResponse
       */
      Models::GetTableResponse getTable(const Models::GetTableRequest &request);

      /**
       * @summary Retrieves a list of custom agents.
       *
       * @param request ListAgentsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAgentsResponse
       */
      Models::ListAgentsResponse listAgentsWithOptions(const Models::ListAgentsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of custom agents.
       *
       * @param request ListAgentsRequest
       * @return ListAgentsResponse
       */
      Models::ListAgentsResponse listAgents(const Models::ListAgentsRequest &request);

      /**
       * @summary Queries all Alibaba Cloud service event sources.
       *
       * @description You can call this API operation to query all Alibaba Cloud service event sources.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAliyunOfficialEventSourcesResponse
       */
      Models::ListAliyunOfficialEventSourcesResponse listAliyunOfficialEventSourcesWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all Alibaba Cloud service event sources.
       *
       * @description You can call this API operation to query all Alibaba Cloud service event sources.
       *
       * @return ListAliyunOfficialEventSourcesResponse
       */
      Models::ListAliyunOfficialEventSourcesResponse listAliyunOfficialEventSources();

      /**
       * @summary Queries a list of API destinations.
       *
       * @description You can use this API operation to query a list of API destinations.
       *
       * @param request ListApiDestinationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListApiDestinationsResponse
       */
      Models::ListApiDestinationsResponse listApiDestinationsWithOptions(const Models::ListApiDestinationsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of API destinations.
       *
       * @description You can use this API operation to query a list of API destinations.
       *
       * @param request ListApiDestinationsRequest
       * @return ListApiDestinationsResponse
       */
      Models::ListApiDestinationsResponse listApiDestinations(const Models::ListApiDestinationsRequest &request);

      /**
       * @summary Queries the list of data catalogs.
       *
       * @param request ListCatalogsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCatalogsResponse
       */
      Models::ListCatalogsResponse listCatalogsWithOptions(const Models::ListCatalogsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of data catalogs.
       *
       * @param request ListCatalogsRequest
       * @return ListCatalogsResponse
       */
      Models::ListCatalogsResponse listCatalogs(const Models::ListCatalogsRequest &request);

      /**
       * @summary Queries a list of document chunks.
       *
       * @param request ListChunksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListChunksResponse
       */
      Models::ListChunksResponse listChunksWithOptions(const Models::ListChunksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of document chunks.
       *
       * @param request ListChunksRequest
       * @return ListChunksResponse
       */
      Models::ListChunksResponse listChunks(const Models::ListChunksRequest &request);

      /**
       * @summary Retrieves a list of connection configurations.
       *
       * @description Retrieves a list of connection configurations.
       *
       * @param request ListConnectionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListConnectionsResponse
       */
      Models::ListConnectionsResponse listConnectionsWithOptions(const Models::ListConnectionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of connection configurations.
       *
       * @description Retrieves a list of connection configurations.
       *
       * @param request ListConnectionsRequest
       * @return ListConnectionsResponse
       */
      Models::ListConnectionsResponse listConnections(const Models::ListConnectionsRequest &request);

      /**
       * @summary Queries the list of documents.
       *
       * @param request ListDocumentsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDocumentsResponse
       */
      Models::ListDocumentsResponse listDocumentsWithOptions(const Models::ListDocumentsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of documents.
       *
       * @param request ListDocumentsRequest
       * @return ListDocumentsResponse
       */
      Models::ListDocumentsResponse listDocuments(const Models::ListDocumentsRequest &request);

      /**
       * @summary Queries all event buses.
       *
       * @description Queries all event buses.
       *
       * @param request ListEventBusesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListEventBusesResponse
       */
      Models::ListEventBusesResponse listEventBusesWithOptions(const Models::ListEventBusesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all event buses.
       *
       * @description Queries all event buses.
       *
       * @param request ListEventBusesRequest
       * @return ListEventBusesResponse
       */
      Models::ListEventBusesResponse listEventBuses(const Models::ListEventBusesRequest &request);

      /**
       * @summary Queries the list of EventHouse runtimes.
       *
       * @param request ListEventHouseRuntimesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListEventHouseRuntimesResponse
       */
      Models::ListEventHouseRuntimesResponse listEventHouseRuntimesWithOptions(const Models::ListEventHouseRuntimesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of EventHouse runtimes.
       *
       * @param request ListEventHouseRuntimesRequest
       * @return ListEventHouseRuntimesResponse
       */
      Models::ListEventHouseRuntimesResponse listEventHouseRuntimes(const Models::ListEventHouseRuntimesRequest &request);

      /**
       * @summary Queries event streams.
       *
       * @description Queries event streams.
       *
       * @param request ListEventStreamingsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListEventStreamingsResponse
       */
      Models::ListEventStreamingsResponse listEventStreamingsWithOptions(const Models::ListEventStreamingsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries event streams.
       *
       * @description Queries event streams.
       *
       * @param request ListEventStreamingsRequest
       * @return ListEventStreamingsResponse
       */
      Models::ListEventStreamingsResponse listEventStreamings(const Models::ListEventStreamingsRequest &request);

      /**
       * @summary Queries the list of knowledge bases.
       *
       * @param request ListKnowledgeBasesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListKnowledgeBasesResponse
       */
      Models::ListKnowledgeBasesResponse listKnowledgeBasesWithOptions(const Models::ListKnowledgeBasesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of knowledge bases.
       *
       * @param request ListKnowledgeBasesRequest
       * @return ListKnowledgeBasesResponse
       */
      Models::ListKnowledgeBasesResponse listKnowledgeBases(const Models::ListKnowledgeBasesRequest &request);

      /**
       * @summary Lists all data catalogs bound to a Luma Agent. Returns the complete set of bindings without pagination.
       *
       * @description Lists the data catalogs bound to a Luma Agent. Results are returned in pages. Pass the NextToken from the previous response to retrieve the next page. An empty NextToken indicates that no more data is available. Expired bindings are skipped, so the number of entries on a single page may be less than the Limit value. Do not use an insufficient page count to determine whether the last page has been reached.
       *
       * @param request ListLumaCatalogsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLumaCatalogsResponse
       */
      Models::ListLumaCatalogsResponse listLumaCatalogsWithOptions(const Models::ListLumaCatalogsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists all data catalogs bound to a Luma Agent. Returns the complete set of bindings without pagination.
       *
       * @description Lists the data catalogs bound to a Luma Agent. Results are returned in pages. Pass the NextToken from the previous response to retrieve the next page. An empty NextToken indicates that no more data is available. Expired bindings are skipped, so the number of entries on a single page may be less than the Limit value. Do not use an insufficient page count to determine whether the last page has been reached.
       *
       * @param request ListLumaCatalogsRequest
       * @return ListLumaCatalogsResponse
       */
      Models::ListLumaCatalogsResponse listLumaCatalogs(const Models::ListLumaCatalogsRequest &request);

      /**
       * @summary Lists text chunks in a knowledge base bound to a Luma Agent, with support for filtering by document, keyword, and enabled status.
       *
       * @description Lists text chunks in a knowledge base bound to a Luma Agent, with support for filtering by document, keyword, and enabled status.
       *
       * @param request ListLumaChunksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLumaChunksResponse
       */
      Models::ListLumaChunksResponse listLumaChunksWithOptions(const Models::ListLumaChunksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists text chunks in a knowledge base bound to a Luma Agent, with support for filtering by document, keyword, and enabled status.
       *
       * @description Lists text chunks in a knowledge base bound to a Luma Agent, with support for filtering by document, keyword, and enabled status.
       *
       * @param request ListLumaChunksRequest
       * @return ListLumaChunksResponse
       */
      Models::ListLumaChunksResponse listLumaChunks(const Models::ListLumaChunksRequest &request);

      /**
       * @summary Lists documents in a knowledge base bound to a Luma Agent, with support for filtering by file name prefix and processing status.
       *
       * @description Lists documents in a knowledge base bound to a Luma Agent, with support for filtering by file name prefix and processing status.
       *
       * @param request ListLumaDocumentsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLumaDocumentsResponse
       */
      Models::ListLumaDocumentsResponse listLumaDocumentsWithOptions(const Models::ListLumaDocumentsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists documents in a knowledge base bound to a Luma Agent, with support for filtering by file name prefix and processing status.
       *
       * @description Lists documents in a knowledge base bound to a Luma Agent, with support for filtering by file name prefix and processing status.
       *
       * @param request ListLumaDocumentsRequest
       * @return ListLumaDocumentsResponse
       */
      Models::ListLumaDocumentsResponse listLumaDocuments(const Models::ListLumaDocumentsRequest &request);

      /**
       * @summary Lists all knowledge bases bound to a Luma Agent in a specified namespace. Returns the complete set of bindings without pagination.
       *
       * @description Lists the knowledge bases bound to a Luma Agent in a specified namespace. Results are returned in pages. To retrieve the next page, pass the NextToken value from the previous response. An empty NextToken indicates that no more data is available. Expired bindings are skipped, so the number of entries on a single page may be less than MaxResults. Do not determine whether the last page is reached based on an insufficient number of entries on the current page.
       *
       * @param request ListLumaKnowledgeBasesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLumaKnowledgeBasesResponse
       */
      Models::ListLumaKnowledgeBasesResponse listLumaKnowledgeBasesWithOptions(const Models::ListLumaKnowledgeBasesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists all knowledge bases bound to a Luma Agent in a specified namespace. Returns the complete set of bindings without pagination.
       *
       * @description Lists the knowledge bases bound to a Luma Agent in a specified namespace. Results are returned in pages. To retrieve the next page, pass the NextToken value from the previous response. An empty NextToken indicates that no more data is available. Expired bindings are skipped, so the number of entries on a single page may be less than MaxResults. Do not determine whether the last page is reached based on an insufficient number of entries on the current page.
       *
       * @param request ListLumaKnowledgeBasesRequest
       * @return ListLumaKnowledgeBasesResponse
       */
      Models::ListLumaKnowledgeBasesResponse listLumaKnowledgeBases(const Models::ListLumaKnowledgeBasesRequest &request);

      /**
       * @summary Lists all namespaces bound to a Luma Agent under a specified data catalog. Returns the complete set of bindings without pagination.
       *
       * @description Lists the namespaces bound to a Luma Agent under a specified data catalog. Results are returned in pages. Pass the NextToken from the previous response to retrieve the next page. An empty NextToken indicates that no more data is available. Expired bindings are skipped, so the number of entries on a single page may be less than the Limit value. Do not use an insufficient number of entries on the current page to determine whether the last page has been reached.
       *
       * @param request ListLumaNamespacesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLumaNamespacesResponse
       */
      Models::ListLumaNamespacesResponse listLumaNamespacesWithOptions(const Models::ListLumaNamespacesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists all namespaces bound to a Luma Agent under a specified data catalog. Returns the complete set of bindings without pagination.
       *
       * @description Lists the namespaces bound to a Luma Agent under a specified data catalog. Results are returned in pages. Pass the NextToken from the previous response to retrieve the next page. An empty NextToken indicates that no more data is available. Expired bindings are skipped, so the number of entries on a single page may be less than the Limit value. Do not use an insufficient number of entries on the current page to determine whether the last page has been reached.
       *
       * @param request ListLumaNamespacesRequest
       * @return ListLumaNamespacesResponse
       */
      Models::ListLumaNamespacesResponse listLumaNamespaces(const Models::ListLumaNamespacesRequest &request);

      /**
       * @summary Lists all event tables bound to a Luma Agent in a specified namespace. Returns the complete set of bindings without pagination.
       *
       * @description Lists the event tables bound to a Luma Agent in a specified namespace. Results are returned in pages. Pass the NextToken from the previous response to retrieve the next page. An empty NextToken indicates that no more data is available. Expired bindings are skipped, so the number of entries on a single page may be less than the Limit value. Do not use an insufficient number of entries on the current page to determine that the last page has been reached.
       *
       * @param request ListLumaTablesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLumaTablesResponse
       */
      Models::ListLumaTablesResponse listLumaTablesWithOptions(const Models::ListLumaTablesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists all event tables bound to a Luma Agent in a specified namespace. Returns the complete set of bindings without pagination.
       *
       * @description Lists the event tables bound to a Luma Agent in a specified namespace. Results are returned in pages. Pass the NextToken from the previous response to retrieve the next page. An empty NextToken indicates that no more data is available. Expired bindings are skipped, so the number of entries on a single page may be less than the Limit value. Do not use an insufficient number of entries on the current page to determine that the last page has been reached.
       *
       * @param request ListLumaTablesRequest
       * @return ListLumaTablesResponse
       */
      Models::ListLumaTablesResponse listLumaTables(const Models::ListLumaTablesRequest &request);

      /**
       * @summary Queries the list of namespaces.
       *
       * @param request ListNamespacesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListNamespacesResponse
       */
      Models::ListNamespacesResponse listNamespacesWithOptions(const Models::ListNamespacesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of namespaces.
       *
       * @param request ListNamespacesRequest
       * @return ListNamespacesResponse
       */
      Models::ListNamespacesResponse listNamespaces(const Models::ListNamespacesRequest &request);

      /**
       * @summary Queries all rules of an event bus.
       *
       * @description Queries all rules of an event bus.
       *
       * @param request ListRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRulesResponse
       */
      Models::ListRulesResponse listRulesWithOptions(const Models::ListRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all rules of an event bus.
       *
       * @description Queries all rules of an event bus.
       *
       * @param request ListRulesRequest
       * @return ListRulesResponse
       */
      Models::ListRulesResponse listRules(const Models::ListRulesRequest &request);

      /**
       * @summary Query table list
       *
       * @param request ListTablesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTablesResponse
       */
      Models::ListTablesResponse listTablesWithOptions(const Models::ListTablesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Query table list
       *
       * @param request ListTablesRequest
       * @return ListTablesResponse
       */
      Models::ListTablesResponse listTables(const Models::ListTablesRequest &request);

      /**
       * @summary Queries all event targets of an event rule.
       *
       * @param request ListTargetsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTargetsResponse
       */
      Models::ListTargetsResponse listTargetsWithOptions(const Models::ListTargetsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all event targets of an event rule.
       *
       * @param request ListTargetsRequest
       * @return ListTargetsResponse
       */
      Models::ListTargetsResponse listTargets(const Models::ListTargetsRequest &request);

      /**
       * @summary Queries all external event sources.
       *
       * @description Queries all external event sources.
       *
       * @param request ListUserDefinedEventSourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUserDefinedEventSourcesResponse
       */
      Models::ListUserDefinedEventSourcesResponse listUserDefinedEventSourcesWithOptions(const Models::ListUserDefinedEventSourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all external event sources.
       *
       * @description Queries all external event sources.
       *
       * @param request ListUserDefinedEventSourcesRequest
       * @return ListUserDefinedEventSourcesResponse
       */
      Models::ListUserDefinedEventSourcesResponse listUserDefinedEventSources(const Models::ListUserDefinedEventSourcesRequest &request);

      /**
       * @summary Pauses a running event stream.
       *
       * @description Pauses a running event stream.
       *
       * @param request PauseEventStreamingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PauseEventStreamingResponse
       */
      Models::PauseEventStreamingResponse pauseEventStreamingWithOptions(const Models::PauseEventStreamingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Pauses a running event stream.
       *
       * @description Pauses a running event stream.
       *
       * @param request PauseEventStreamingRequest
       * @return PauseEventStreamingResponse
       */
      Models::PauseEventStreamingResponse pauseEventStreaming(const Models::PauseEventStreamingRequest &request);

      /**
       * @summary Polls for the result of a natural language query.
       *
       * @param request PollAskResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PollAskResultResponse
       */
      Models::PollAskResultResponse pollAskResultWithOptions(const Models::PollAskResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Polls for the result of a natural language query.
       *
       * @param request PollAskResultRequest
       * @return PollAskResultResponse
       */
      Models::PollAskResultResponse pollAskResult(const Models::PollAskResultRequest &request);

      /**
       * @summary Sends events to an event bus.
       *
       * @description Sends one or more events to an event bus.
       *
       * @param tmpReq PutEventsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PutEventsResponse
       */
      Models::PutEventsResponse putEventsWithOptions(const Models::PutEventsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends events to an event bus.
       *
       * @description Sends one or more events to an event bus.
       *
       * @param request PutEventsRequest
       * @return PutEventsResponse
       */
      Models::PutEventsResponse putEvents(const Models::PutEventsRequest &request);

      /**
       * @summary Creates or updates an event target under a specified rule.
       *
       * @description Creates or updates an event target under a specified rule.
       *
       * @param tmpReq PutTargetsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PutTargetsResponse
       */
      Models::PutTargetsResponse putTargetsWithOptions(const Models::PutTargetsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates or updates an event target under a specified rule.
       *
       * @description Creates or updates an event target under a specified rule.
       *
       * @param request PutTargetsRequest
       * @return PutTargetsResponse
       */
      Models::PutTargetsResponse putTargets(const Models::PutTargetsRequest &request);

      /**
       * @summary Queries the history logs of natural language queries.
       *
       * @param request QueryAskLumaLogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryAskLumaLogResponse
       */
      Models::QueryAskLumaLogResponse queryAskLumaLogWithOptions(const Models::QueryAskLumaLogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the history logs of natural language queries.
       *
       * @param request QueryAskLumaLogRequest
       * @return QueryAskLumaLogResponse
       */
      Models::QueryAskLumaLogResponse queryAskLumaLog(const Models::QueryAskLumaLogRequest &request);

      /**
       * @summary Queries the content of an event.
       *
       * @description You can call this API operation to query the content of an event.
       *
       * @param request QueryEventRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryEventResponse
       */
      Models::QueryEventResponse queryEventWithOptions(const Models::QueryEventRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the content of an event.
       *
       * @description You can call this API operation to query the content of an event.
       *
       * @param request QueryEventRequest
       * @return QueryEventResponse
       */
      Models::QueryEventResponse queryEvent(const Models::QueryEventRequest &request);

      /**
       * @summary Queries event warehouse data.
       *
       * @param request QueryEventHouseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryEventHouseResponse
       */
      Models::QueryEventHouseResponse queryEventHouseWithOptions(const Models::QueryEventHouseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries event warehouse data.
       *
       * @param request QueryEventHouseRequest
       * @return QueryEventHouseResponse
       */
      Models::QueryEventHouseResponse queryEventHouse(const Models::QueryEventHouseRequest &request);

      /**
       * @summary Executes a read-only SQL statement to query internal EventHouse data within a specified time range. The time range only constrains the internal EventHouse data referenced in the SQL statement and does not affect mounted external data sources. Returns a structured result set.
       *
       * @description Executes a single read-only SQL statement and returns a structured result set. BeginTime and EndTime only constrain the internal EventHouse data referenced in the SQL statement and do not affect mounted external data sources.
       *
       * @param request QueryEventHouseWithTimeRangeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryEventHouseWithTimeRangeResponse
       */
      Models::QueryEventHouseWithTimeRangeResponse queryEventHouseWithTimeRangeWithOptions(const Models::QueryEventHouseWithTimeRangeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Executes a read-only SQL statement to query internal EventHouse data within a specified time range. The time range only constrains the internal EventHouse data referenced in the SQL statement and does not affect mounted external data sources. Returns a structured result set.
       *
       * @description Executes a single read-only SQL statement and returns a structured result set. BeginTime and EndTime only constrain the internal EventHouse data referenced in the SQL statement and do not affect mounted external data sources.
       *
       * @param request QueryEventHouseWithTimeRangeRequest
       * @return QueryEventHouseWithTimeRangeResponse
       */
      Models::QueryEventHouseWithTimeRangeResponse queryEventHouseWithTimeRange(const Models::QueryEventHouseWithTimeRangeRequest &request);

      /**
       * @summary Queries event traces.
       *
       * @description You can call this API operation to query event traces.
       *
       * @param request QueryEventTracesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryEventTracesResponse
       */
      Models::QueryEventTracesResponse queryEventTracesWithOptions(const Models::QueryEventTracesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries event traces.
       *
       * @description You can call this API operation to query event traces.
       *
       * @param request QueryEventTracesRequest
       * @return QueryEventTracesResponse
       */
      Models::QueryEventTracesResponse queryEventTraces(const Models::QueryEventTracesRequest &request);

      /**
       * @summary Executes an SQL query directly on the EventHouse associated with a Luma Agent and returns structured results. Unlike AskLuma, this operation executes the SQL provided by the caller without natural language rewriting.
       *
       * @description Executes an SQL query directly on the EventHouse associated with a Luma Agent and returns structured results. Unlike AskLuma, this operation executes the SQL provided by the caller without natural language rewriting.
       *
       * @param request QueryLumaWithSQLRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryLumaWithSQLResponse
       */
      Models::QueryLumaWithSQLResponse queryLumaWithSQLWithOptions(const Models::QueryLumaWithSQLRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Executes an SQL query directly on the EventHouse associated with a Luma Agent and returns structured results. Unlike AskLuma, this operation executes the SQL provided by the caller without natural language rewriting.
       *
       * @description Executes an SQL query directly on the EventHouse associated with a Luma Agent and returns structured results. Unlike AskLuma, this operation executes the SQL provided by the caller without natural language rewriting.
       *
       * @param request QueryLumaWithSQLRequest
       * @return QueryLumaWithSQLResponse
       */
      Models::QueryLumaWithSQLResponse queryLumaWithSQL(const Models::QueryLumaWithSQLRequest &request);

      /**
       * @summary Queries event traces by event ID.
       *
       * @description You can call this API operation to query event traces by event ID.
       *
       * @param request QueryTracedEventByEventIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryTracedEventByEventIdResponse
       */
      Models::QueryTracedEventByEventIdResponse queryTracedEventByEventIdWithOptions(const Models::QueryTracedEventByEventIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries event traces by event ID.
       *
       * @description You can call this API operation to query event traces by event ID.
       *
       * @param request QueryTracedEventByEventIdRequest
       * @return QueryTracedEventByEventIdResponse
       */
      Models::QueryTracedEventByEventIdResponse queryTracedEventByEventId(const Models::QueryTracedEventByEventIdRequest &request);

      /**
       * @summary Queries the event trace within a specified time range.
       *
       * @description Queries the event trace within a specified time range.
       *
       * @param request QueryTracedEventsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryTracedEventsResponse
       */
      Models::QueryTracedEventsResponse queryTracedEventsWithOptions(const Models::QueryTracedEventsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the event trace within a specified time range.
       *
       * @description Queries the event trace within a specified time range.
       *
       * @param request QueryTracedEventsRequest
       * @return QueryTracedEventsResponse
       */
      Models::QueryTracedEventsResponse queryTracedEvents(const Models::QueryTracedEventsRequest &request);

      /**
       * @summary Executes an SQL statement to query data in the event warehouse. Applicable to scenarios where the exact SQL statement is known, requiring no natural language conversion or dialog context. Returns a structured result set.
       *
       * @description Queries event content.
       *
       * @param request QueryWithSQLRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryWithSQLResponse
       */
      Models::QueryWithSQLResponse queryWithSQLWithOptions(const Models::QueryWithSQLRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Executes an SQL statement to query data in the event warehouse. Applicable to scenarios where the exact SQL statement is known, requiring no natural language conversion or dialog context. Returns a structured result set.
       *
       * @description Queries event content.
       *
       * @param request QueryWithSQLRequest
       * @return QueryWithSQLResponse
       */
      Models::QueryWithSQLResponse queryWithSQL(const Models::QueryWithSQLRequest &request);

      /**
       * @summary Saves data semantics for an agent.
       *
       * @param tmpReq SaveAgentDataSemanticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveAgentDataSemanticsResponse
       */
      Models::SaveAgentDataSemanticsResponse saveAgentDataSemanticsWithOptions(const Models::SaveAgentDataSemanticsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Saves data semantics for an agent.
       *
       * @param request SaveAgentDataSemanticsRequest
       * @return SaveAgentDataSemanticsResponse
       */
      Models::SaveAgentDataSemanticsResponse saveAgentDataSemantics(const Models::SaveAgentDataSemanticsRequest &request);

      /**
       * @summary Searches a knowledge base.
       *
       * @param request SearchKnowledgeBaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchKnowledgeBaseResponse
       */
      Models::SearchKnowledgeBaseResponse searchKnowledgeBaseWithOptions(const Models::SearchKnowledgeBaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Searches a knowledge base.
       *
       * @param request SearchKnowledgeBaseRequest
       * @return SearchKnowledgeBaseResponse
       */
      Models::SearchKnowledgeBaseResponse searchKnowledgeBase(const Models::SearchKnowledgeBaseRequest &request);

      /**
       * @summary Retrieves content in the knowledge base bound to a Luma agent and returns relevant text chunks along with their relevance scores.
       *
       * @description Retrieves content in the knowledge base bound to a Luma agent and returns relevant text chunks along with their relevance scores.
       *
       * @param request SearchLumaKnowledgeBaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchLumaKnowledgeBaseResponse
       */
      Models::SearchLumaKnowledgeBaseResponse searchLumaKnowledgeBaseWithOptions(const Models::SearchLumaKnowledgeBaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves content in the knowledge base bound to a Luma agent and returns relevant text chunks along with their relevance scores.
       *
       * @description Retrieves content in the knowledge base bound to a Luma agent and returns relevant text chunks along with their relevance scores.
       *
       * @param request SearchLumaKnowledgeBaseRequest
       * @return SearchLumaKnowledgeBaseResponse
       */
      Models::SearchLumaKnowledgeBaseResponse searchLumaKnowledgeBase(const Models::SearchLumaKnowledgeBaseRequest &request);

      /**
       * @summary Enables a created or disabled event stream.
       *
       * @description Enables a created or disabled event stream.
       *
       * @param request StartEventStreamingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartEventStreamingResponse
       */
      Models::StartEventStreamingResponse startEventStreamingWithOptions(const Models::StartEventStreamingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables a created or disabled event stream.
       *
       * @description Enables a created or disabled event stream.
       *
       * @param request StartEventStreamingRequest
       * @return StartEventStreamingResponse
       */
      Models::StartEventStreamingResponse startEventStreaming(const Models::StartEventStreamingRequest &request);

      /**
       * @summary Tests whether the event pattern matches the provided JSON-formatted event.
       *
       * @description Tests whether the event pattern matches the provided JSON-formatted event.
       *
       * @param request TestEventPatternRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TestEventPatternResponse
       */
      Models::TestEventPatternResponse testEventPatternWithOptions(const Models::TestEventPatternRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Tests whether the event pattern matches the provided JSON-formatted event.
       *
       * @description Tests whether the event pattern matches the provided JSON-formatted event.
       *
       * @param request TestEventPatternRequest
       * @return TestEventPatternResponse
       */
      Models::TestEventPatternResponse testEventPattern(const Models::TestEventPatternRequest &request);

      /**
       * @summary Checks whether the event source configuration is active.
       *
       * @description Returns a list of all external event sources.
       *
       * @param tmpReq TestEventSourceConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TestEventSourceConfigResponse
       */
      Models::TestEventSourceConfigResponse testEventSourceConfigWithOptions(const Models::TestEventSourceConfigRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether the event source configuration is active.
       *
       * @description Returns a list of all external event sources.
       *
       * @param request TestEventSourceConfigRequest
       * @return TestEventSourceConfigResponse
       */
      Models::TestEventSourceConfigResponse testEventSourceConfig(const Models::TestEventSourceConfigRequest &request);

      /**
       * @summary Updates a custom agent.
       *
       * @param tmpReq UpdateAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAgentResponse
       */
      Models::UpdateAgentResponse updateAgentWithOptions(const Models::UpdateAgentRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a custom agent.
       *
       * @param request UpdateAgentRequest
       * @return UpdateAgentResponse
       */
      Models::UpdateAgentResponse updateAgent(const Models::UpdateAgentRequest &request);

      /**
       * @summary Updates an API destination.
       *
       * @description You can call this API operation to update an API destination.
       *
       * @param tmpReq UpdateApiDestinationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateApiDestinationResponse
       */
      Models::UpdateApiDestinationResponse updateApiDestinationWithOptions(const Models::UpdateApiDestinationRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an API destination.
       *
       * @description You can call this API operation to update an API destination.
       *
       * @param request UpdateApiDestinationRequest
       * @return UpdateApiDestinationResponse
       */
      Models::UpdateApiDestinationResponse updateApiDestination(const Models::UpdateApiDestinationRequest &request);

      /**
       * @summary Updates connection configuration information.
       *
       * @description Updates connection configurations.
       *
       * @param tmpReq UpdateConnectionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateConnectionResponse
       */
      Models::UpdateConnectionResponse updateConnectionWithOptions(const Models::UpdateConnectionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates connection configuration information.
       *
       * @description Updates connection configurations.
       *
       * @param request UpdateConnectionRequest
       * @return UpdateConnectionResponse
       */
      Models::UpdateConnectionResponse updateConnection(const Models::UpdateConnectionRequest &request);

      /**
       * @summary Updates an event bus.
       *
       * @description Updates an event bus.
       *
       * @param request UpdateEventBusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateEventBusResponse
       */
      Models::UpdateEventBusResponse updateEventBusWithOptions(const Models::UpdateEventBusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an event bus.
       *
       * @description Updates an event bus.
       *
       * @param request UpdateEventBusRequest
       * @return UpdateEventBusResponse
       */
      Models::UpdateEventBusResponse updateEventBus(const Models::UpdateEventBusRequest &request);

      /**
       * @summary Updates the EventHouse runtime.
       *
       * @param request UpdateEventHouseRuntimeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateEventHouseRuntimeResponse
       */
      Models::UpdateEventHouseRuntimeResponse updateEventHouseRuntimeWithOptions(const Models::UpdateEventHouseRuntimeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the EventHouse runtime.
       *
       * @param request UpdateEventHouseRuntimeRequest
       * @return UpdateEventHouseRuntimeResponse
       */
      Models::UpdateEventHouseRuntimeResponse updateEventHouseRuntime(const Models::UpdateEventHouseRuntimeRequest &request);

      /**
       * @summary Updates the configuration of an event source.
       *
       * @description Updates the configuration of an event source.
       *
       * @param tmpReq UpdateEventSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateEventSourceResponse
       */
      Models::UpdateEventSourceResponse updateEventSourceWithOptions(const Models::UpdateEventSourceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the configuration of an event source.
       *
       * @description Updates the configuration of an event source.
       *
       * @param request UpdateEventSourceRequest
       * @return UpdateEventSourceResponse
       */
      Models::UpdateEventSourceResponse updateEventSource(const Models::UpdateEventSourceRequest &request);

      /**
       * @summary Modifies the basic information, event source information, event filtering pattern, or event target information of an event stream.
       *
       * @description Modifies the basic information, event source information, event filtering pattern, or event target information of an event stream.
       *
       * @param tmpReq UpdateEventStreamingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateEventStreamingResponse
       */
      Models::UpdateEventStreamingResponse updateEventStreamingWithOptions(const Models::UpdateEventStreamingRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the basic information, event source information, event filtering pattern, or event target information of an event stream.
       *
       * @description Modifies the basic information, event source information, event filtering pattern, or event target information of an event stream.
       *
       * @param request UpdateEventStreamingRequest
       * @return UpdateEventStreamingResponse
       */
      Models::UpdateEventStreamingResponse updateEventStreaming(const Models::UpdateEventStreamingRequest &request);

      /**
       * @summary Querying an event stream
       *
       * @description Updates the billing method, compute unit (CU) resources, and other configurations of an event stream.
       *
       * @param request UpdateEventStreamingBusinessOptionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateEventStreamingBusinessOptionResponse
       */
      Models::UpdateEventStreamingBusinessOptionResponse updateEventStreamingBusinessOptionWithOptions(const Models::UpdateEventStreamingBusinessOptionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Querying an event stream
       *
       * @description Updates the billing method, compute unit (CU) resources, and other configurations of an event stream.
       *
       * @param request UpdateEventStreamingBusinessOptionRequest
       * @return UpdateEventStreamingBusinessOptionResponse
       */
      Models::UpdateEventStreamingBusinessOptionResponse updateEventStreamingBusinessOption(const Models::UpdateEventStreamingBusinessOptionRequest &request);

      /**
       * @summary Updates a knowledge base.
       *
       * @param tmpReq UpdateKnowledgeBaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateKnowledgeBaseResponse
       */
      Models::UpdateKnowledgeBaseResponse updateKnowledgeBaseWithOptions(const Models::UpdateKnowledgeBaseRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a knowledge base.
       *
       * @param request UpdateKnowledgeBaseRequest
       * @return UpdateKnowledgeBaseResponse
       */
      Models::UpdateKnowledgeBaseResponse updateKnowledgeBase(const Models::UpdateKnowledgeBaseRequest &request);

      /**
       * @summary Modify namespace
       *
       * @param request UpdateNamespaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateNamespaceResponse
       */
      Models::UpdateNamespaceResponse updateNamespaceWithOptions(const Models::UpdateNamespaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modify namespace
       *
       * @param request UpdateNamespaceRequest
       * @return UpdateNamespaceResponse
       */
      Models::UpdateNamespaceResponse updateNamespace(const Models::UpdateNamespaceRequest &request);

      /**
       * @summary Updates the configurations of an event rule.
       *
       * @description You can call this API operation to update the configurations of an event rule.
       *
       * @param request UpdateRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateRuleResponse
       */
      Models::UpdateRuleResponse updateRuleWithOptions(const Models::UpdateRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the configurations of an event rule.
       *
       * @description You can call this API operation to update the configurations of an event rule.
       *
       * @param request UpdateRuleRequest
       * @return UpdateRuleResponse
       */
      Models::UpdateRuleResponse updateRule(const Models::UpdateRuleRequest &request);

      /**
       * @summary Update table
       *
       * @description Updates the configuration of an event rule.
       *
       * @param tmpReq UpdateTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateTableResponse
       */
      Models::UpdateTableResponse updateTableWithOptions(const Models::UpdateTableRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Update table
       *
       * @description Updates the configuration of an event rule.
       *
       * @param request UpdateTableRequest
       * @return UpdateTableResponse
       */
      Models::UpdateTableResponse updateTable(const Models::UpdateTableRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
