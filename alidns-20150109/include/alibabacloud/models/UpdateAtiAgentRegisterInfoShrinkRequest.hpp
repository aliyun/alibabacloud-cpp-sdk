// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEATIAGENTREGISTERINFOSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEATIAGENTREGISTERINFOSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Alidns20150109
{
namespace Models
{
  class UpdateAtiAgentRegisterInfoShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateAtiAgentRegisterInfoShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AgentDescription, agentDescription_);
      DARABONBA_PTR_TO_JSON(AgentDisplayName, agentDisplayName_);
      DARABONBA_PTR_TO_JSON(AgentHost, agentHost_);
      DARABONBA_PTR_TO_JSON(AgentRegisterInfoId, agentRegisterInfoId_);
      DARABONBA_PTR_TO_JSON(AgentSubHost, agentSubHost_);
      DARABONBA_PTR_TO_JSON(AgentVersion, agentVersion_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(DomainMode, domainMode_);
      DARABONBA_PTR_TO_JSON(Endpoints, endpointsShrink_);
      DARABONBA_PTR_TO_JSON(RegistrantId, registrantId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateAtiAgentRegisterInfoShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AgentDescription, agentDescription_);
      DARABONBA_PTR_FROM_JSON(AgentDisplayName, agentDisplayName_);
      DARABONBA_PTR_FROM_JSON(AgentHost, agentHost_);
      DARABONBA_PTR_FROM_JSON(AgentRegisterInfoId, agentRegisterInfoId_);
      DARABONBA_PTR_FROM_JSON(AgentSubHost, agentSubHost_);
      DARABONBA_PTR_FROM_JSON(AgentVersion, agentVersion_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(DomainMode, domainMode_);
      DARABONBA_PTR_FROM_JSON(Endpoints, endpointsShrink_);
      DARABONBA_PTR_FROM_JSON(RegistrantId, registrantId_);
    };
    UpdateAtiAgentRegisterInfoShrinkRequest() = default ;
    UpdateAtiAgentRegisterInfoShrinkRequest(const UpdateAtiAgentRegisterInfoShrinkRequest &) = default ;
    UpdateAtiAgentRegisterInfoShrinkRequest(UpdateAtiAgentRegisterInfoShrinkRequest &&) = default ;
    UpdateAtiAgentRegisterInfoShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateAtiAgentRegisterInfoShrinkRequest() = default ;
    UpdateAtiAgentRegisterInfoShrinkRequest& operator=(const UpdateAtiAgentRegisterInfoShrinkRequest &) = default ;
    UpdateAtiAgentRegisterInfoShrinkRequest& operator=(UpdateAtiAgentRegisterInfoShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentDescription_ == nullptr
        && this->agentDisplayName_ == nullptr && this->agentHost_ == nullptr && this->agentRegisterInfoId_ == nullptr && this->agentSubHost_ == nullptr && this->agentVersion_ == nullptr
        && this->clientToken_ == nullptr && this->domainMode_ == nullptr && this->endpointsShrink_ == nullptr && this->registrantId_ == nullptr; };
    // agentDescription Field Functions 
    bool hasAgentDescription() const { return this->agentDescription_ != nullptr;};
    void deleteAgentDescription() { this->agentDescription_ = nullptr;};
    inline string getAgentDescription() const { DARABONBA_PTR_GET_DEFAULT(agentDescription_, "") };
    inline UpdateAtiAgentRegisterInfoShrinkRequest& setAgentDescription(string agentDescription) { DARABONBA_PTR_SET_VALUE(agentDescription_, agentDescription) };


    // agentDisplayName Field Functions 
    bool hasAgentDisplayName() const { return this->agentDisplayName_ != nullptr;};
    void deleteAgentDisplayName() { this->agentDisplayName_ = nullptr;};
    inline string getAgentDisplayName() const { DARABONBA_PTR_GET_DEFAULT(agentDisplayName_, "") };
    inline UpdateAtiAgentRegisterInfoShrinkRequest& setAgentDisplayName(string agentDisplayName) { DARABONBA_PTR_SET_VALUE(agentDisplayName_, agentDisplayName) };


    // agentHost Field Functions 
    bool hasAgentHost() const { return this->agentHost_ != nullptr;};
    void deleteAgentHost() { this->agentHost_ = nullptr;};
    inline string getAgentHost() const { DARABONBA_PTR_GET_DEFAULT(agentHost_, "") };
    inline UpdateAtiAgentRegisterInfoShrinkRequest& setAgentHost(string agentHost) { DARABONBA_PTR_SET_VALUE(agentHost_, agentHost) };


    // agentRegisterInfoId Field Functions 
    bool hasAgentRegisterInfoId() const { return this->agentRegisterInfoId_ != nullptr;};
    void deleteAgentRegisterInfoId() { this->agentRegisterInfoId_ = nullptr;};
    inline string getAgentRegisterInfoId() const { DARABONBA_PTR_GET_DEFAULT(agentRegisterInfoId_, "") };
    inline UpdateAtiAgentRegisterInfoShrinkRequest& setAgentRegisterInfoId(string agentRegisterInfoId) { DARABONBA_PTR_SET_VALUE(agentRegisterInfoId_, agentRegisterInfoId) };


    // agentSubHost Field Functions 
    bool hasAgentSubHost() const { return this->agentSubHost_ != nullptr;};
    void deleteAgentSubHost() { this->agentSubHost_ = nullptr;};
    inline string getAgentSubHost() const { DARABONBA_PTR_GET_DEFAULT(agentSubHost_, "") };
    inline UpdateAtiAgentRegisterInfoShrinkRequest& setAgentSubHost(string agentSubHost) { DARABONBA_PTR_SET_VALUE(agentSubHost_, agentSubHost) };


    // agentVersion Field Functions 
    bool hasAgentVersion() const { return this->agentVersion_ != nullptr;};
    void deleteAgentVersion() { this->agentVersion_ = nullptr;};
    inline string getAgentVersion() const { DARABONBA_PTR_GET_DEFAULT(agentVersion_, "") };
    inline UpdateAtiAgentRegisterInfoShrinkRequest& setAgentVersion(string agentVersion) { DARABONBA_PTR_SET_VALUE(agentVersion_, agentVersion) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline UpdateAtiAgentRegisterInfoShrinkRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // domainMode Field Functions 
    bool hasDomainMode() const { return this->domainMode_ != nullptr;};
    void deleteDomainMode() { this->domainMode_ = nullptr;};
    inline string getDomainMode() const { DARABONBA_PTR_GET_DEFAULT(domainMode_, "") };
    inline UpdateAtiAgentRegisterInfoShrinkRequest& setDomainMode(string domainMode) { DARABONBA_PTR_SET_VALUE(domainMode_, domainMode) };


    // endpointsShrink Field Functions 
    bool hasEndpointsShrink() const { return this->endpointsShrink_ != nullptr;};
    void deleteEndpointsShrink() { this->endpointsShrink_ = nullptr;};
    inline string getEndpointsShrink() const { DARABONBA_PTR_GET_DEFAULT(endpointsShrink_, "") };
    inline UpdateAtiAgentRegisterInfoShrinkRequest& setEndpointsShrink(string endpointsShrink) { DARABONBA_PTR_SET_VALUE(endpointsShrink_, endpointsShrink) };


    // registrantId Field Functions 
    bool hasRegistrantId() const { return this->registrantId_ != nullptr;};
    void deleteRegistrantId() { this->registrantId_ = nullptr;};
    inline string getRegistrantId() const { DARABONBA_PTR_GET_DEFAULT(registrantId_, "") };
    inline UpdateAtiAgentRegisterInfoShrinkRequest& setRegistrantId(string registrantId) { DARABONBA_PTR_SET_VALUE(registrantId_, registrantId) };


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
    shared_ptr<string> endpointsShrink_ {};
    // The ID of the real-name verified registrant.
    shared_ptr<string> registrantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Alidns20150109
#endif
