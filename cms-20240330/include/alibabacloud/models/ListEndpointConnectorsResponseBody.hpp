// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTENDPOINTCONNECTORSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTENDPOINTCONNECTORSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListEndpointConnectorsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListEndpointConnectorsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(endpointConnectors, endpointConnectors_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListEndpointConnectorsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(endpointConnectors, endpointConnectors_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
    };
    ListEndpointConnectorsResponseBody() = default ;
    ListEndpointConnectorsResponseBody(const ListEndpointConnectorsResponseBody &) = default ;
    ListEndpointConnectorsResponseBody(ListEndpointConnectorsResponseBody &&) = default ;
    ListEndpointConnectorsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListEndpointConnectorsResponseBody() = default ;
    ListEndpointConnectorsResponseBody& operator=(const ListEndpointConnectorsResponseBody &) = default ;
    ListEndpointConnectorsResponseBody& operator=(ListEndpointConnectorsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class EndpointConnectors : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const EndpointConnectors& obj) { 
        DARABONBA_PTR_TO_JSON(alias, alias_);
        DARABONBA_PTR_TO_JSON(connectorId, connectorId_);
        DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
        DARABONBA_PTR_TO_JSON(description, description_);
        DARABONBA_PTR_TO_JSON(endpoint, endpoint_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(properties, properties_);
        DARABONBA_PTR_TO_JSON(type, type_);
        DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
        DARABONBA_PTR_TO_JSON(workspace, workspace_);
      };
      friend void from_json(const Darabonba::Json& j, EndpointConnectors& obj) { 
        DARABONBA_PTR_FROM_JSON(alias, alias_);
        DARABONBA_PTR_FROM_JSON(connectorId, connectorId_);
        DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
        DARABONBA_PTR_FROM_JSON(description, description_);
        DARABONBA_PTR_FROM_JSON(endpoint, endpoint_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(properties, properties_);
        DARABONBA_PTR_FROM_JSON(type, type_);
        DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
        DARABONBA_PTR_FROM_JSON(workspace, workspace_);
      };
      EndpointConnectors() = default ;
      EndpointConnectors(const EndpointConnectors &) = default ;
      EndpointConnectors(EndpointConnectors &&) = default ;
      EndpointConnectors(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~EndpointConnectors() = default ;
      EndpointConnectors& operator=(const EndpointConnectors &) = default ;
      EndpointConnectors& operator=(EndpointConnectors &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->alias_ == nullptr
        && this->connectorId_ == nullptr && this->createdAt_ == nullptr && this->description_ == nullptr && this->endpoint_ == nullptr && this->name_ == nullptr
        && this->properties_ == nullptr && this->type_ == nullptr && this->updatedAt_ == nullptr && this->workspace_ == nullptr; };
      // alias Field Functions 
      bool hasAlias() const { return this->alias_ != nullptr;};
      void deleteAlias() { this->alias_ = nullptr;};
      inline string getAlias() const { DARABONBA_PTR_GET_DEFAULT(alias_, "") };
      inline EndpointConnectors& setAlias(string alias) { DARABONBA_PTR_SET_VALUE(alias_, alias) };


      // connectorId Field Functions 
      bool hasConnectorId() const { return this->connectorId_ != nullptr;};
      void deleteConnectorId() { this->connectorId_ = nullptr;};
      inline string getConnectorId() const { DARABONBA_PTR_GET_DEFAULT(connectorId_, "") };
      inline EndpointConnectors& setConnectorId(string connectorId) { DARABONBA_PTR_SET_VALUE(connectorId_, connectorId) };


      // createdAt Field Functions 
      bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
      void deleteCreatedAt() { this->createdAt_ = nullptr;};
      inline int32_t getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, 0) };
      inline EndpointConnectors& setCreatedAt(int32_t createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline EndpointConnectors& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // endpoint Field Functions 
      bool hasEndpoint() const { return this->endpoint_ != nullptr;};
      void deleteEndpoint() { this->endpoint_ = nullptr;};
      inline string getEndpoint() const { DARABONBA_PTR_GET_DEFAULT(endpoint_, "") };
      inline EndpointConnectors& setEndpoint(string endpoint) { DARABONBA_PTR_SET_VALUE(endpoint_, endpoint) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline EndpointConnectors& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // properties Field Functions 
      bool hasProperties() const { return this->properties_ != nullptr;};
      void deleteProperties() { this->properties_ = nullptr;};
      inline const map<string, string> & getProperties() const { DARABONBA_PTR_GET_CONST(properties_, map<string, string>) };
      inline map<string, string> getProperties() { DARABONBA_PTR_GET(properties_, map<string, string>) };
      inline EndpointConnectors& setProperties(const map<string, string> & properties) { DARABONBA_PTR_SET_VALUE(properties_, properties) };
      inline EndpointConnectors& setProperties(map<string, string> && properties) { DARABONBA_PTR_SET_RVALUE(properties_, properties) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline EndpointConnectors& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      // updatedAt Field Functions 
      bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
      void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
      inline int32_t getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, 0) };
      inline EndpointConnectors& setUpdatedAt(int32_t updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


      // workspace Field Functions 
      bool hasWorkspace() const { return this->workspace_ != nullptr;};
      void deleteWorkspace() { this->workspace_ = nullptr;};
      inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
      inline EndpointConnectors& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


    protected:
      // The display alias of the endpoint connector.
      shared_ptr<string> alias_ {};
      // The ID of the endpoint connector.
      shared_ptr<string> connectorId_ {};
      // The time when the endpoint connector was created.
      shared_ptr<int32_t> createdAt_ {};
      // The configuration description of the endpoint connector.
      shared_ptr<string> description_ {};
      // The service endpoint URL configured for the endpoint connector.
      shared_ptr<string> endpoint_ {};
      // The configuration name of the endpoint connector. The name is unique within the same workspace and connector type.
      shared_ptr<string> name_ {};
      // The extended configuration specific to the connector type. Each key represents a configuration item, and the value is a string. The actual properties depend on the connector configuration. The example shows the key-value structure of custom properties.
      shared_ptr<map<string, string>> properties_ {};
      // The connector type. Valid values: `model_service` (model service) and `agent_app` (agent application).
      shared_ptr<string> type_ {};
      // The time when the endpoint connector was updated.
      shared_ptr<int32_t> updatedAt_ {};
      // The name of the workspace to which the endpoint connector belongs.
      shared_ptr<string> workspace_ {};
    };

    virtual bool empty() const override { return this->endpointConnectors_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // endpointConnectors Field Functions 
    bool hasEndpointConnectors() const { return this->endpointConnectors_ != nullptr;};
    void deleteEndpointConnectors() { this->endpointConnectors_ = nullptr;};
    inline const vector<ListEndpointConnectorsResponseBody::EndpointConnectors> & getEndpointConnectors() const { DARABONBA_PTR_GET_CONST(endpointConnectors_, vector<ListEndpointConnectorsResponseBody::EndpointConnectors>) };
    inline vector<ListEndpointConnectorsResponseBody::EndpointConnectors> getEndpointConnectors() { DARABONBA_PTR_GET(endpointConnectors_, vector<ListEndpointConnectorsResponseBody::EndpointConnectors>) };
    inline ListEndpointConnectorsResponseBody& setEndpointConnectors(const vector<ListEndpointConnectorsResponseBody::EndpointConnectors> & endpointConnectors) { DARABONBA_PTR_SET_VALUE(endpointConnectors_, endpointConnectors) };
    inline ListEndpointConnectorsResponseBody& setEndpointConnectors(vector<ListEndpointConnectorsResponseBody::EndpointConnectors> && endpointConnectors) { DARABONBA_PTR_SET_RVALUE(endpointConnectors_, endpointConnectors) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListEndpointConnectorsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListEndpointConnectorsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListEndpointConnectorsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListEndpointConnectorsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The list of endpoint connectors returned in the current query.
    shared_ptr<vector<ListEndpointConnectorsResponseBody::EndpointConnectors>> endpointConnectors_ {};
    // The maximum number of items returned per page during paging in the current paged query.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token used to retrieve the next page of results. The value is a string. To retrieve the next page, pass the nextToken returned in the current response to the next request.
    shared_ptr<string> nextToken_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The total number of endpoint connectors that meet the query conditions.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
