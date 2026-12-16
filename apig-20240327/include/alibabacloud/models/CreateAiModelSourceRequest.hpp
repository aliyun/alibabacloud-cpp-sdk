// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEAIMODELSOURCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEAIMODELSOURCEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class CreateAiModelSourceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAiModelSourceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(callNamePrefix, callNamePrefix_);
      DARABONBA_PTR_TO_JSON(displayName, displayName_);
      DARABONBA_PTR_TO_JSON(gatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(provider, provider_);
      DARABONBA_PTR_TO_JSON(serviceId, serviceId_);
      DARABONBA_PTR_TO_JSON(clientToken, clientToken_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAiModelSourceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(callNamePrefix, callNamePrefix_);
      DARABONBA_PTR_FROM_JSON(displayName, displayName_);
      DARABONBA_PTR_FROM_JSON(gatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(provider, provider_);
      DARABONBA_PTR_FROM_JSON(serviceId, serviceId_);
      DARABONBA_PTR_FROM_JSON(clientToken, clientToken_);
    };
    CreateAiModelSourceRequest() = default ;
    CreateAiModelSourceRequest(const CreateAiModelSourceRequest &) = default ;
    CreateAiModelSourceRequest(CreateAiModelSourceRequest &&) = default ;
    CreateAiModelSourceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAiModelSourceRequest() = default ;
    CreateAiModelSourceRequest& operator=(const CreateAiModelSourceRequest &) = default ;
    CreateAiModelSourceRequest& operator=(CreateAiModelSourceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->callNamePrefix_ == nullptr
        && this->displayName_ == nullptr && this->gatewayId_ == nullptr && this->provider_ == nullptr && this->serviceId_ == nullptr && this->clientToken_ == nullptr; };
    // callNamePrefix Field Functions 
    bool hasCallNamePrefix() const { return this->callNamePrefix_ != nullptr;};
    void deleteCallNamePrefix() { this->callNamePrefix_ = nullptr;};
    inline string getCallNamePrefix() const { DARABONBA_PTR_GET_DEFAULT(callNamePrefix_, "") };
    inline CreateAiModelSourceRequest& setCallNamePrefix(string callNamePrefix) { DARABONBA_PTR_SET_VALUE(callNamePrefix_, callNamePrefix) };


    // displayName Field Functions 
    bool hasDisplayName() const { return this->displayName_ != nullptr;};
    void deleteDisplayName() { this->displayName_ = nullptr;};
    inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
    inline CreateAiModelSourceRequest& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline CreateAiModelSourceRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // provider Field Functions 
    bool hasProvider() const { return this->provider_ != nullptr;};
    void deleteProvider() { this->provider_ = nullptr;};
    inline string getProvider() const { DARABONBA_PTR_GET_DEFAULT(provider_, "") };
    inline CreateAiModelSourceRequest& setProvider(string provider) { DARABONBA_PTR_SET_VALUE(provider_, provider) };


    // serviceId Field Functions 
    bool hasServiceId() const { return this->serviceId_ != nullptr;};
    void deleteServiceId() { this->serviceId_ = nullptr;};
    inline string getServiceId() const { DARABONBA_PTR_GET_DEFAULT(serviceId_, "") };
    inline CreateAiModelSourceRequest& setServiceId(string serviceId) { DARABONBA_PTR_SET_VALUE(serviceId_, serviceId) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateAiModelSourceRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


  protected:
    // The prefix used when calling the model. You can set this prefix starting from the first model source. If this parameter is omitted or contains only whitespace, the provider identifier is used. A custom prefix must be 1 to 32 characters in length, start with a lowercase letter or a digit, and can contain lowercase letters, digits, hyphens (-), underscores (_), and periods (.). The value aigw is reserved. If the prefix is already in use when you create a model source within the same instance, the Conflict.AiModelSourceCallNamePrefixInUse error is returned. The prefix cannot be modified after creation.
    shared_ptr<string> callNamePrefix_ {};
    // The display name of the model source or model provider.
    // 
    // This parameter is required.
    shared_ptr<string> displayName_ {};
    // The ID of the AI gateway instance to which the resource belongs.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayId_ {};
    // The stable identifier of the model provider.
    // 
    // This parameter is required.
    shared_ptr<string> provider_ {};
    // The ID of the actual AI service bound to the model source.
    // 
    // This parameter is required.
    shared_ptr<string> serviceId_ {};
    // The idempotency token generated by the caller to identify the same creation or retry operation.
    shared_ptr<string> clientToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
