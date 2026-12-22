// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEATIAGENTREGISTERINFOREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEATIAGENTREGISTERINFOREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Alidns20150109
{
namespace Models
{
  class UpdateAtiAgentRegisterInfoRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateAtiAgentRegisterInfoRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AgentDescription, agentDescription_);
      DARABONBA_PTR_TO_JSON(AgentDisplayName, agentDisplayName_);
      DARABONBA_PTR_TO_JSON(AgentHost, agentHost_);
      DARABONBA_PTR_TO_JSON(AgentRegisterInfoId, agentRegisterInfoId_);
      DARABONBA_PTR_TO_JSON(AgentSubHost, agentSubHost_);
      DARABONBA_PTR_TO_JSON(AgentVersion, agentVersion_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(DomainMode, domainMode_);
      DARABONBA_PTR_TO_JSON(Endpoints, endpoints_);
      DARABONBA_PTR_TO_JSON(RegistrantId, registrantId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateAtiAgentRegisterInfoRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AgentDescription, agentDescription_);
      DARABONBA_PTR_FROM_JSON(AgentDisplayName, agentDisplayName_);
      DARABONBA_PTR_FROM_JSON(AgentHost, agentHost_);
      DARABONBA_PTR_FROM_JSON(AgentRegisterInfoId, agentRegisterInfoId_);
      DARABONBA_PTR_FROM_JSON(AgentSubHost, agentSubHost_);
      DARABONBA_PTR_FROM_JSON(AgentVersion, agentVersion_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(DomainMode, domainMode_);
      DARABONBA_PTR_FROM_JSON(Endpoints, endpoints_);
      DARABONBA_PTR_FROM_JSON(RegistrantId, registrantId_);
    };
    UpdateAtiAgentRegisterInfoRequest() = default ;
    UpdateAtiAgentRegisterInfoRequest(const UpdateAtiAgentRegisterInfoRequest &) = default ;
    UpdateAtiAgentRegisterInfoRequest(UpdateAtiAgentRegisterInfoRequest &&) = default ;
    UpdateAtiAgentRegisterInfoRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateAtiAgentRegisterInfoRequest() = default ;
    UpdateAtiAgentRegisterInfoRequest& operator=(const UpdateAtiAgentRegisterInfoRequest &) = default ;
    UpdateAtiAgentRegisterInfoRequest& operator=(UpdateAtiAgentRegisterInfoRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Endpoints : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Endpoints& obj) { 
        DARABONBA_PTR_TO_JSON(AgentUrl, agentUrl_);
        DARABONBA_PTR_TO_JSON(MetadataUrl, metadataUrl_);
        DARABONBA_PTR_TO_JSON(Protocol, protocol_);
        DARABONBA_PTR_TO_JSON(Transports, transports_);
      };
      friend void from_json(const Darabonba::Json& j, Endpoints& obj) { 
        DARABONBA_PTR_FROM_JSON(AgentUrl, agentUrl_);
        DARABONBA_PTR_FROM_JSON(MetadataUrl, metadataUrl_);
        DARABONBA_PTR_FROM_JSON(Protocol, protocol_);
        DARABONBA_PTR_FROM_JSON(Transports, transports_);
      };
      Endpoints() = default ;
      Endpoints(const Endpoints &) = default ;
      Endpoints(Endpoints &&) = default ;
      Endpoints(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Endpoints() = default ;
      Endpoints& operator=(const Endpoints &) = default ;
      Endpoints& operator=(Endpoints &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->agentUrl_ == nullptr
        && this->metadataUrl_ == nullptr && this->protocol_ == nullptr && this->transports_ == nullptr; };
      // agentUrl Field Functions 
      bool hasAgentUrl() const { return this->agentUrl_ != nullptr;};
      void deleteAgentUrl() { this->agentUrl_ = nullptr;};
      inline string getAgentUrl() const { DARABONBA_PTR_GET_DEFAULT(agentUrl_, "") };
      inline Endpoints& setAgentUrl(string agentUrl) { DARABONBA_PTR_SET_VALUE(agentUrl_, agentUrl) };


      // metadataUrl Field Functions 
      bool hasMetadataUrl() const { return this->metadataUrl_ != nullptr;};
      void deleteMetadataUrl() { this->metadataUrl_ = nullptr;};
      inline string getMetadataUrl() const { DARABONBA_PTR_GET_DEFAULT(metadataUrl_, "") };
      inline Endpoints& setMetadataUrl(string metadataUrl) { DARABONBA_PTR_SET_VALUE(metadataUrl_, metadataUrl) };


      // protocol Field Functions 
      bool hasProtocol() const { return this->protocol_ != nullptr;};
      void deleteProtocol() { this->protocol_ = nullptr;};
      inline string getProtocol() const { DARABONBA_PTR_GET_DEFAULT(protocol_, "") };
      inline Endpoints& setProtocol(string protocol) { DARABONBA_PTR_SET_VALUE(protocol_, protocol) };


      // transports Field Functions 
      bool hasTransports() const { return this->transports_ != nullptr;};
      void deleteTransports() { this->transports_ = nullptr;};
      inline const vector<string> & getTransports() const { DARABONBA_PTR_GET_CONST(transports_, vector<string>) };
      inline vector<string> getTransports() { DARABONBA_PTR_GET(transports_, vector<string>) };
      inline Endpoints& setTransports(const vector<string> & transports) { DARABONBA_PTR_SET_VALUE(transports_, transports) };
      inline Endpoints& setTransports(vector<string> && transports) { DARABONBA_PTR_SET_RVALUE(transports_, transports) };


    protected:
      // The actual service address of the agent endpoint, which is the HTTPS entry point where the agent runs online. This parameter is required and can be up to 500 characters in length. Example: https://my-agent.example.com/mcp. Purpose: After a caller discovers the agent through DNS, the caller can use this URL to directly initiate a connection. This is the actual online address of the agent.
      shared_ptr<string> agentUrl_ {};
      // An optional URL that points to the metadata description file of the agent, which is usually in JSON format. Purpose: This URL allows other agents or clients to automatically discover the capability descriptions of the agent before connecting, including the features supported by the agent, input/output formats, version information, and other capability declarations.
      shared_ptr<string> metadataUrl_ {};
      // The communication protocol standard followed by the agent endpoint, which determines how callers interact with the agent. Protocol descriptions:
      // - MCP: Model Context Protocol, an agent tool calling protocol introduced by Anthropic.
      // - A2A: Agent-to-Agent Protocol, a cross-agent communication protocol introduced by Google.
      // - OpenAPI: Standard RESTful API specification (Swagger/OpenAPI).
      // Purpose: After other agents or clients see this protocol identifier, they know how to communicate with the agent. For example, the MCP protocol uses the MCP SDK, A2A uses the A2A SDK, and OpenAPI uses standard HTTP requests.
      shared_ptr<string> protocol_ {};
      // The transport methods.
      shared_ptr<vector<string>> transports_ {};
    };

    virtual bool empty() const override { return this->agentDescription_ == nullptr
        && this->agentDisplayName_ == nullptr && this->agentHost_ == nullptr && this->agentRegisterInfoId_ == nullptr && this->agentSubHost_ == nullptr && this->agentVersion_ == nullptr
        && this->clientToken_ == nullptr && this->domainMode_ == nullptr && this->endpoints_ == nullptr && this->registrantId_ == nullptr; };
    // agentDescription Field Functions 
    bool hasAgentDescription() const { return this->agentDescription_ != nullptr;};
    void deleteAgentDescription() { this->agentDescription_ = nullptr;};
    inline string getAgentDescription() const { DARABONBA_PTR_GET_DEFAULT(agentDescription_, "") };
    inline UpdateAtiAgentRegisterInfoRequest& setAgentDescription(string agentDescription) { DARABONBA_PTR_SET_VALUE(agentDescription_, agentDescription) };


    // agentDisplayName Field Functions 
    bool hasAgentDisplayName() const { return this->agentDisplayName_ != nullptr;};
    void deleteAgentDisplayName() { this->agentDisplayName_ = nullptr;};
    inline string getAgentDisplayName() const { DARABONBA_PTR_GET_DEFAULT(agentDisplayName_, "") };
    inline UpdateAtiAgentRegisterInfoRequest& setAgentDisplayName(string agentDisplayName) { DARABONBA_PTR_SET_VALUE(agentDisplayName_, agentDisplayName) };


    // agentHost Field Functions 
    bool hasAgentHost() const { return this->agentHost_ != nullptr;};
    void deleteAgentHost() { this->agentHost_ = nullptr;};
    inline string getAgentHost() const { DARABONBA_PTR_GET_DEFAULT(agentHost_, "") };
    inline UpdateAtiAgentRegisterInfoRequest& setAgentHost(string agentHost) { DARABONBA_PTR_SET_VALUE(agentHost_, agentHost) };


    // agentRegisterInfoId Field Functions 
    bool hasAgentRegisterInfoId() const { return this->agentRegisterInfoId_ != nullptr;};
    void deleteAgentRegisterInfoId() { this->agentRegisterInfoId_ = nullptr;};
    inline string getAgentRegisterInfoId() const { DARABONBA_PTR_GET_DEFAULT(agentRegisterInfoId_, "") };
    inline UpdateAtiAgentRegisterInfoRequest& setAgentRegisterInfoId(string agentRegisterInfoId) { DARABONBA_PTR_SET_VALUE(agentRegisterInfoId_, agentRegisterInfoId) };


    // agentSubHost Field Functions 
    bool hasAgentSubHost() const { return this->agentSubHost_ != nullptr;};
    void deleteAgentSubHost() { this->agentSubHost_ = nullptr;};
    inline string getAgentSubHost() const { DARABONBA_PTR_GET_DEFAULT(agentSubHost_, "") };
    inline UpdateAtiAgentRegisterInfoRequest& setAgentSubHost(string agentSubHost) { DARABONBA_PTR_SET_VALUE(agentSubHost_, agentSubHost) };


    // agentVersion Field Functions 
    bool hasAgentVersion() const { return this->agentVersion_ != nullptr;};
    void deleteAgentVersion() { this->agentVersion_ = nullptr;};
    inline string getAgentVersion() const { DARABONBA_PTR_GET_DEFAULT(agentVersion_, "") };
    inline UpdateAtiAgentRegisterInfoRequest& setAgentVersion(string agentVersion) { DARABONBA_PTR_SET_VALUE(agentVersion_, agentVersion) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline UpdateAtiAgentRegisterInfoRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // domainMode Field Functions 
    bool hasDomainMode() const { return this->domainMode_ != nullptr;};
    void deleteDomainMode() { this->domainMode_ = nullptr;};
    inline string getDomainMode() const { DARABONBA_PTR_GET_DEFAULT(domainMode_, "") };
    inline UpdateAtiAgentRegisterInfoRequest& setDomainMode(string domainMode) { DARABONBA_PTR_SET_VALUE(domainMode_, domainMode) };


    // endpoints Field Functions 
    bool hasEndpoints() const { return this->endpoints_ != nullptr;};
    void deleteEndpoints() { this->endpoints_ = nullptr;};
    inline const vector<UpdateAtiAgentRegisterInfoRequest::Endpoints> & getEndpoints() const { DARABONBA_PTR_GET_CONST(endpoints_, vector<UpdateAtiAgentRegisterInfoRequest::Endpoints>) };
    inline vector<UpdateAtiAgentRegisterInfoRequest::Endpoints> getEndpoints() { DARABONBA_PTR_GET(endpoints_, vector<UpdateAtiAgentRegisterInfoRequest::Endpoints>) };
    inline UpdateAtiAgentRegisterInfoRequest& setEndpoints(const vector<UpdateAtiAgentRegisterInfoRequest::Endpoints> & endpoints) { DARABONBA_PTR_SET_VALUE(endpoints_, endpoints) };
    inline UpdateAtiAgentRegisterInfoRequest& setEndpoints(vector<UpdateAtiAgentRegisterInfoRequest::Endpoints> && endpoints) { DARABONBA_PTR_SET_RVALUE(endpoints_, endpoints) };


    // registrantId Field Functions 
    bool hasRegistrantId() const { return this->registrantId_ != nullptr;};
    void deleteRegistrantId() { this->registrantId_ = nullptr;};
    inline string getRegistrantId() const { DARABONBA_PTR_GET_DEFAULT(registrantId_, "") };
    inline UpdateAtiAgentRegisterInfoRequest& setRegistrantId(string registrantId) { DARABONBA_PTR_SET_VALUE(registrantId_, registrantId) };


  protected:
    // The capability description of the agent.
    shared_ptr<string> agentDescription_ {};
    // The display name of the agent.
    shared_ptr<string> agentDisplayName_ {};
    // The host address of the agent.
    shared_ptr<string> agentHost_ {};
    // The agent registration ID. This ID is automatically generated by the Alibaba Cloud ATS platform and is globally unique within the platform. It is generated during the agent registration process. You must include this ID in all API registration and query operations. To obtain the AgentRegisterInfoId, call the ListAtiAgentRegisterInfos operation to query the target agent and retrieve the ID from the response.
    shared_ptr<string> agentRegisterInfoId_ {};
    // The subdomain of the agent endpoint. This parameter is required only in shared domain name mode and is used to uniquely identify the agent under the shared parent domain name.
    shared_ptr<string> agentSubHost_ {};
    // The version of the agent.
    shared_ptr<string> agentVersion_ {};
    // Ensures the idempotence of the request. You can generate a client token on your client to ensure that the value is unique across different requests. The ClientToken parameter supports only ASCII characters and can be up to 64 characters in length. If you do not specify this parameter, the system automatically uses the RequestId of the API request as the ClientToken. The RequestId may be different for each API request.
    shared_ptr<string> clientToken_ {};
    // The domain name mode of the agent, which is used to determine the relationship between the access hostname and the identity hostname. In independent domain name mode, the two are the same. In shared domain name mode, an additional subdomain must be used as the identity hostname.
    shared_ptr<string> domainMode_ {};
    // The endpoints for various protocols.
    shared_ptr<vector<UpdateAtiAgentRegisterInfoRequest::Endpoints>> endpoints_ {};
    // The ID of the real-name verified registrant.
    shared_ptr<string> registrantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Alidns20150109
#endif
